# Porting guide (C# game scripts → C++)

Gameplay code in `game/` re-implements the game's C# scripts (Assembly-CSharp,
MoreMountains TopDownEngine/Tools/Feedbacks, BehaviorDesigner) on top of the
engine. We never copy decompiled code verbatim: read it to understand the
behaviour, then write clean C++ that does the same thing.

## Layout
`game/<area>/...` loosely mirrors the C# namespaces, e.g.
`game/tde/` (MoreMountains.TopDownEngine), `game/world/characters/`,
`game/world/mapgen/`, `game/ai/`.

## Rules
* C++20, built by MSVC 2022 (the Windows binary) and xsdk's GCC 15 (the console). New code may use
  lambdas, `auto`, range-for, `enum class` and coroutines; mark every overriding virtual `override`.
  Older code is C++03 style and is converted only where it's touched anyway.
* No exceptions in game code and no reliance on RTTI. Keep big arrays off the stack (threads get
  1 MB on the console) and 32-bit colours out of enums (GCC makes such an enum unsigned).
* Floats must come out the same on both compilers (session replays compare them): no
  `-ffast-math`-style flags, and don't depend on `char` being signed or unsigned.
* Include `game/core/csharp.h` for the C# support layer.
* One C++ class per C# class with the **same name**. Serialized fields keep the C# field
  name and are read in `load()`:
  ```cpp
  void MyThing::load(LoadContext& ctx, const Node& d) {
      Base::load(ctx, d);
      static const Key kSpeed("_speed"), kTarget("_target"), kPrefab("_prefab");
      _speed = d[kSpeed].asFloat();
      _target = ctx.get<Transform>(d[kTarget]);        // object inside the same prefab/scene
      _prefab = d[kPrefab].asRef();                    // prefab asset -> world().instantiate(_prefab)
  }
  ```
* MonoBehaviours: derive from `crab::Component` (or the ported base class), use
  `CRAB_DECLARE_COMPONENT(Class)` in the class and `CRAB_DEFINE_COMPONENT(Class, Base)` +
  `CRAB_REGISTER_SCRIPT(Class, "Full.CSharp.Name")` in the .cpp. Return the per-frame
  callbacks you need from `updateFlags()` (`WANT_UPDATE | WANT_LATE_UPDATE | WANT_FIXED_UPDATE`).
* Unity messages map to virtuals: `awake/onEnable/start/update/lateUpdate/fixedUpdate/onDisable/onDestroy`,
  `onTriggerEnter2D(Collider2D*)`, `onCollisionEnter2D(const Collision2D&)`.
* ScriptableObjects: derive from `crab::ScriptableObject`, `CRAB_DECLARE_SO` / `CRAB_DEFINE_SO` /
  `CRAB_REGISTER_SCRIPTABLE`; fetch with `load_so<T>(node)` (cached per asset).
* `AMonoBehaviourSingleton<T>` → `class T : public Singleton<T> { ... continueAwake() ... }`.
* C# events/delegates → `Event0`, `Event1<A>`, `Event2<A,B>`, `Event3<A,B,C>`:
  `health->OnDeath.add<Me, &Me::onDeath>(this);` (listeners that are Objects are auto-removed when destroyed).
* References to other objects that may be destroyed → `Ref<T>` (becomes null like Unity's fake null).
  Never keep raw pointers to objects owned by other GameObjects across frames.
* Coroutines → `crab::Task` subclasses added with `world().addTask(...)`, `world().invoke(this, &T::fn, delay)`,
  or explicit timers in `update()`.
* `Instantiate(prefab)` → `world().instantiate(ref, parent)` / `instantiateAt(ref, pos, rot)` /
  `world().instantiateComponent<T>(ref)`. `Destroy(go)` → `world().destroy(go, delay)`.
* `GetComponent<T>()` → `getComponent<T>()`; interfaces: `gameObject()->getInterface<IFoo>()`.
* Unknown/unported MonoBehaviours load as `ScriptStub` (keeps `data` Node) — you can read their
  fields until they are ported.
* LINQ → loops; `List<T>` → `std::vector`; `Dictionary` → `std::map` / `crab::HashMap`.
* `UnityEngine.Random` → `crab::Random`; `System.Random` / seeded randoms → `crab::SeededRandom`.
* `AnimationCurve`, `Gradient`, LayerMask (`layer_mask(node)`), Odin dictionaries (`SerializedDict`)
  are in csharp.h.
* Physics → `physics2d()` queries; `Rigidbody2D`, `Collider2D` components in engine/physics2d.
* Debug logging: `CRAB_LOG(...)`. No exceptions; return early on null like the C# null checks.
* Don't name nested types `Key` - it shadows `crab::Key` inside member functions.

## Reference material (developer machine only, never committed)
Decompiled reference (Ghidra, cleaned) and the asset JSON database are generated
locally; see docs/DESIGN.md for how they were produced. Field names and offsets come
from Il2CppDumper's `dump.cs`.
