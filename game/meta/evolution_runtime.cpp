#include "evolution_runtime.h"
#include "../world/evolutions/evolution.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(EvolutionRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(EvolutionRuntimeManager, "Unlockables.Evolutions.EvolutionRuntimeManager")

// C#-ok: SharedSimulatedEvoHandler, GenerateEvolutionInfo (the shared stand-in creature for descriptions outside a run:
// the codex keeps its own simulated handlers; reward tooltips describe without one)
void EvolutionRuntimeManager::load(LoadContext&, const Node& d) {
    static const Key kPrefab("_playerCharacterPrefab"), kMystery("_mysteryLocKey"), kLocked("_lockedLocKey"), kNewEvo("_newEvolutionRewardTitle"),
        kNewSpec("_newSpecialisationRewardTitle");
    _playerCharacterPrefab = d[kPrefab].asRef();
    _mysteryLocKey.load(d[kMystery]);
    _lockedLocKey.load(d[kLocked]);
    _newEvolutionRewardTitle.load(d[kNewEvo]);
    _newSpecialisationRewardTitle.load(d[kNewSpec]);
}

namespace {
// every MonoBehaviour under a prefab GameObject (its own and its children's)
void gather_behaviours(CobFile* f, const CobObject* go, std::vector<const CobObject*>& out) {
    static const Key kComps("m_Component"), kComp("component"), kChildren("m_Children"), kGo("m_GameObject");
    if (!go) return;
    const CobObject* tr = 0;
    for (Node::Iter it = go->root[kComps].iter(); it.valid(); it.next()) {
        const CobObject* c = f->find(it.value()[kComp].asRef().pathId);
        if (!c) continue;
        if (c->classId == CID_Transform || c->classId == CID_RectTransform) tr = c;
        else if (c->classId == CID_MonoBehaviour) out.push_back(c);
    }
    if (!tr) return;
    for (Node::Iter it = tr->root[kChildren].iter(); it.valid(); it.next()) {
        const CobObject* child = f->find(it.value().asRef().pathId);
        if (child) gather_behaviours(f, f->find(child->root[kGo].asRef().pathId), out);
    }
}
} // namespace

// each evolution ability on the player prefab: its id and its data (C#: GetComponentsInChildren<IEvolutionAbility>)
void EvolutionRuntimeManager::continueAwake() {
    static const Key kGo("m_GameObject"), kData("_evolutionAbilityData");
    const CobObject* root = assets().object(_playerCharacterPrefab);
    CobFile* f = _playerCharacterPrefab.isNull() ? 0 : assets().file(_playerCharacterPrefab.file);
    if (!root || !f) return;
    std::vector<const CobObject*> behaviours;
    gather_behaviours(f, f->find(root->root[kGo].asRef().pathId), behaviours);
    for (u32 i = 0; i < behaviours.size(); ++i) {
        const CobObject* b = behaviours[i];
        Component* c = ComponentRegistry::create(CID_MonoBehaviour, b->script);
        if (!c) continue;
        if (c->typeInfo()->isA(&AEvolutionAbility::s_type)) {
            int id = static_cast<AEvolutionAbility*>(c)->EvolutionAbilityId();
            const CobObject* data = assets().object(b->root[kData].asRef());
            AbilityData& a = _abilityData[id];
            if (data) {
                a.data = data->root;
                a.dataClass = data->script;
            }
        }
        delete c;
    }
}

bool EvolutionRuntimeManager::TryGetData(int evolutionAbilityId, AbilityData& evolutionAbilityData) const {
    std::map<int, AbilityData>::const_iterator it = _abilityData.find(evolutionAbilityId);
    if (it == _abilityData.end()) {
        evolutionAbilityData = AbilityData();
        return false;
    }
    evolutionAbilityData = it->second;
    return true;
}

} // namespace crab
