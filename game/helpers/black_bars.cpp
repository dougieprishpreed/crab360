// Helpers.BlackBars: the menus' black bars are switched on when the scene starts.
#include "../core/csharp.h"

namespace crab {

class BlackBars : public Component {
    CRAB_DECLARE_COMPONENT(BlackBars)
public:
    void load(LoadContext& ctx, const Node& d) {
        static const Key kBars("_bars");
        _bars.clear();
        for (Node::Iter it = d[kBars].iter(); it.valid(); it.next()) _bars.push_back(Ref<GameObject>(ctx.gameObject(it.value())));
    }
    // C#: the loop stops at the first missing bar
    void awake() {
        for (u32 i = 0; i < _bars.size(); ++i) {
            GameObject* bar = _bars[i].get();
            if (!bar) break;
            bar->setActive(true);
        }
    }
private:
    std::vector<Ref<GameObject> > _bars;
};

CRAB_DEFINE_COMPONENT(BlackBars, Component)
CRAB_REGISTER_SCRIPT(BlackBars, "Helpers.BlackBars")

} // namespace crab
