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
| render | `engine/render` | RHI interface, sprite batching & Unity 2D sort order (sorting layer → order → custom axis Y); the Vulkan RHI (`rhi_vk.cpp`, GLSL in `shaders/`) shared by Windows and the console |
| anim | `engine/anim` | AnimationClip curves + AnimatorController state machines (converted offline) |
| physics2d | `engine/physics2d` | circle/box/polygon colliders, triggers, queries |
| ui | `engine/ui` | uGUI subset (RectTransform, Canvas, Image, TMP text, layout groups) |
| audio | `engine/audio` | Wwise-event replacement: a software mixer fed to the platform's output |
| platform | `engine/platform/{win32,xsdk}` | Windows (Win32, XInput, XAudio2 2.9) for development, and the console on xsdk + vulkan4xenon (docs/XSDK_PLAN.md) |
| game | `game/` | re-implemented gameplay (TopDownEngine pieces, characters, evolutions, AI, map generation, UI screens) |

### Data model
The converter keeps Unity's object graph: every GameObject, component and asset
becomes a COB object with its serialized fields as a value tree. C++ components
read their fields by name (`static const Key k("_speed"); m_speed = data[k].asFloat();`),
so the prefabs, scenes, ScriptableObjects and tuning values come straight from the
user's copy of the game. Script classes without a C++ implementation are kept as
`ScriptStub` components so their data stays reachable.

### Portability rules
* C++20 (MSVC 2022 for Windows, xsdk's GCC 15 for the console); no exceptions in game code
* all file data is little-endian; read through `load_le*` helpers (the 360 is big-endian)
* the Windows binary runs the same code as the console, hidden and script-driven for tests;
  byte order and the console's shader compiler are checked as docs/XSDK_PLAN.md describes
