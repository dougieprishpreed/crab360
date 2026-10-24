# Port audit workflow

Play-testing finds gaps one at a time, in the order a run happens to reach them. The audit finds them all at
once, straight from the game's code and data, so the port can be driven to completeness instead of discovered.

```sh
py -3 tools/dev/audit.py out/GameData ../crab360-re/re      # ~15 s, writes out/audit/ (derived from the game: never commit)
```

## What it measures
* **Reachable game methods.** Starting from the content the converted data actually uses (Unity messages of its
  components, behaviour tree task and feedback callbacks, UnityEvent and animation-event targets, classes created
  from code), it follows the decompiled call graph, including virtual and interface dispatch, delegates,
  coroutines and lambdas. Every reachable method is `ported` (the port class of the same name has the member),
  `waived` (see below) or `missing`. Sizes are logical lines of decompiled code.
* **Content view** (`content.tsv`, summary): for each prefab and scene root (each enemy, boss, evolution, POI, item,
  manager), how much of the code its components reach is ported. This is the per-content checklist.
* **Behaviour diff** (`diff.tsv`): for each ported method, the game calls and field accesses in its decompiled body
  whose names never appear in the port's body (same-class helpers and distinctively named helpers elsewhere are
  followed). This catches missing calls, events that are never raised and stubbed branches inside methods that
  "exist".
* **Unread fields** (`fields.tsv`): serialized fields with values in the data that no port `load()` reads.
* **Unhandled data classes** (`refs.tsv`): `[SerializeReference]` classes in the data (constraints, effects,
  conditions, requirements...) that no port factory accepts.
* **Stub suspects** and the port's own PENDING markers (`stubs.tsv`).

## Annotations it understands
* `// C#: Member, OtherClass.Member` inside a port function (or class body): those game members are implemented
  there. Use it when the port merges or renames (e.g. a `Do*` body folded into its caller).
* `// C#-ok: Name, Name (why)` inside a port function: behaviour-diff references reviewed and handled differently.
* `tools/dev/audit_waivers.txt`: game classes, members or fields deliberately not ported, each with a reason.
  Nothing the player can see, hear or play belongs there.

## Closing a piece of work
A system is done when, for its classes, the audit shows no `missing` reachable methods, its behaviour-diff entries
are fixed or annotated, its fields are read, and its data classes are handled. Re-run the audit before committing.

## Runtime net
Content that still uses an unported script logs `[unported] script <name>` once per script when it loads, and an
unknown evolution constraint logs `[unported] constraint <name>`. Search test logs for `[unported]`.

## Limits
Presence is name based: a ported method can still be incomplete (the behaviour diff and review cover that), and
code the IL2CPP compiler inlined shows up under its caller. The audit is a checklist that converges to zero, not
a proof; final verification is still a run in Xenia and on the console.
