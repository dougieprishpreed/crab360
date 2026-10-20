# crab360 – design overview

crab360 is an unofficial, from-scratch re-implementation of *Everything is Crab*
(Odd Dreams Digital) for the Xbox 360. It ships **no game content**. Users convert
their own legally obtained PC copy with the bundled converter.

The original game is a Unity 6 (6000.2.15f1) IL2CPP build:
* 2D, sprite-based, top-down; URP with custom sprite shaders, no 2D lights
* gameplay built on MoreMountains TopDownEngine + BehaviorDesigner AI
* ~2800 game classes, ~25k sprites, ~600 MB of (mostly uncompressed) textures
* audio via Wwise (Vorbis-encoded banks)

Unity has never supported the Xbox 360 for modern versions. Native x64 code can't
run on the 360's PowerPC CPU, so the port is a re-implementation:

```
 user's PC game folder ──► tools/crabconv (Python) ──► GameData/ ──► crab360.xex
                              │                           │
                              │ UnityPy + bundled type    │ objects/*.cob  generic object trees
                              │ trees (IL2CPP layouts)    │ tex/*.ctx      DXT1/DXT5/A8/RGBA textures
                              │                           │ audio/, loc/   (Wwise → Vorbis, strings)
```

## Runtime layers

| layer | path | notes |
|---|---|---|
| core | `engine/core` | types, math, hash map, file, log. C++03 only (VS2010 XDK compiler) |
| data | `engine/data` | COB reader (`Node` views, lazy), asset DB, textures, sprites, materials |
| scene | `engine/scene` | GameObject/Transform/Component with Unity lifecycle (Awake/OnEnable/Start/Update/LateUpdate/FixedUpdate/OnDisable/OnDestroy), prefab instantiation, scene loading, weak `Ref<T>` with "destroyed == null" semantics |
| render | `engine/render` | RHI interface, sprite batching & Unity 2D sort order (sorting layer → order → custom axis Y) |
| anim | `engine/anim` | AnimationClip curves + AnimatorController state machines (converted offline) |
| physics2d | `engine/physics2d` | circle/box/polygon colliders, triggers, queries |
| ui | `engine/ui` | uGUI subset (RectTransform, Canvas, Image, TMP text, layout groups) |
| audio | `engine/audio` | Wwise-event replacement on top of XAudio2 / SDL |
| platform | `engine/platform/{x360,sdl}` | Xbox 360 (D3D9/Xenos, XInput, XAudio2) and PC/Linux (SDL2 + OpenGL) |
| game | `game/` | re-implemented gameplay (TopDownEngine pieces, characters, evolutions, AI, map generation, UI screens) |

### Data model
The converter keeps Unity's object graph: every GameObject, component and asset
becomes a COB object with its serialized fields as a value tree. C++ components
read their fields by name (`static const Key k("_speed"); m_speed = data[k].asFloat();`),
so the prefabs, scenes, ScriptableObjects and tuning values come straight from the
user's copy of the game. Script classes without a C++ implementation are kept as
`ScriptStub` components so their data stays reachable.

### Portability rules
* C++03 (no `auto`, lambdas, `nullptr`, range-for, `enum class`), variadic macros allowed
* no `std::unordered_map` (use `crab::HashMap`), no exceptions in game code
* all file data is little-endian; read through `load_le*` helpers (the 360 is big-endian)
* the PC build is used for automated tests in the cloud, including a big-endian
  PowerPC build run under qemu to catch endianness bugs before they reach the 360
