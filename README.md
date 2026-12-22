# Fortnite Offsets

Up-to-date Unreal Engine offsets for Fortnite, dumped as both a C++ header (`offsets.h`) and JSON (`offsets.json`).

| | |
|---|---|
| **Last updated** | December 17, 2026 |
| **Last checked** | December 22, 2026 at 10:56 AM ET |
| **Status** | Fortnite+Release-44.10-CL-61568780 |
| **Formats** | `offsets.h` · `offsets.json` |
| **SDK Viewer** | [underscores.dev](https://underscores.dev/) |
| **Discord** | [discord.gg/nzZu7ZbdWZ](https://discord.gg/nzZu7ZbdWZ) |
| **Contact** | [t.me/ReadAccess](https://t.me/ReadAccess) |

> Offsets change every Fortnite update. If something reads as null or garbage after a patch, grab the latest dump from this repo before anything else. Join the [Discord](https://discord.gg/nzZu7ZbdWZ) to stay on top of new game builds, offset drops, and changelog posts.

---

## Contents

- [What's in this repo](#whats-in-this-repo)
- [SDK Viewer](#sdk-viewer)
- [How to use](#how-to-use)
- [Common pointer chain](#common-pointer-chain)
- [Helper snippets](#helper-snippets)
- [Notes](#notes)

---

## What's in this repo

| File | What it is |
|---|---|
| [`offsets.h`](offsets.h) | C++ `constexpr` offsets, namespaced (`core`, `player`, `weapon`, `aim`, `loot`, `pickup`) |
| [`offsets.json`](offsets.json) | Same offsets as JSON for loaders, dumpers, or other languages |
| [`Uworld.h`](Uworld.h) | GEngine → GameViewport → UWorld |
| [`Camera.h`](Camera.h) | Location / rotation pointers, FOV, world-to-screen |
| [`PlayerName.h`](PlayerName.h) | Player name decrypt from `PlayerState` |
| [`DecryptWeapon.h`](DecryptWeapon.h) | Current weapon name from pawn |
| [`VisCheck.h`](VisCheck.h) | Visibility check via `Seconds` vs `LastRenderTime` |
| [`RankedProgress.h`](RankedProgress.h) | Ranked tier from `HabaneroComponent` |
| [`Matrix.h`](Matrix.h) | `FTransform` / matrix helpers for bones |

---

## SDK Viewer

Browse classes, members, and offsets in the browser: **[underscores.dev](https://underscores.dev/)**.

Use it when you need the full SDK, not just the dump in this repo.

---

## How to use

Drop `offsets.h` into your project and include it. Get `UWorld` from `gEngine`:

```cpp
#include "offsets.h"

auto gengine  = Read<uintptr_t>(base + offsets::core::gEngine);
auto viewport = Read<uintptr_t>(gengine + offsets::core::GameViewport);
auto uworld   = Read<uintptr_t>(viewport + 0x78); // UWorld

auto game_instance = Read<uintptr_t>(uworld + offsets::core::GameInstance);
auto local_players = Read<uintptr_t>(game_instance + offsets::player::LocalPlayers);
auto local_player  = Read<uintptr_t>(local_players);
auto controller    = Read<uintptr_t>(local_player + offsets::player::PlayerController);
auto pawn          = Read<uintptr_t>(controller + offsets::player::LocalPawn);
auto mesh          = Read<uintptr_t>(pawn + offsets::player::Mesh);
```

`UWORLD` at `0x1BDD0240` is encrypted. There is no decrypt in this dump yet — use the chain above.

If you load offsets at runtime instead of compiling them in, parse `offsets.json`. The keys match the C++ names.

---

## Common pointer chain

Typical resolve from module base to local pawn and mesh:

```text
base
 └─ + gEngine           → UEngine
      └─ + GameViewport → UGameViewportClient
           └─ + 0x78    → UWorld
                ├─ + GameInstance → GameInstance
                │    └─ + LocalPlayers[0]
                │         └─ + PlayerController
                │              ├─ + LocalPawn     → pawn
                │              ├─ + FOV
                │              └─ + TargetedFortPawn / LocationUnderReticle
                ├─ + GameState
                │    └─ + PlayerArray
                ├─ + PersistentLevel / Levels
                │    └─ + Actors
                └─ + LocationPointer / RotationPointer / Seconds

 pawn
 ├─ + Mesh              → skeletal mesh (BoneArray / BoneArray_cache)
 ├─ + RootComponent     → ComponentToWorld, RelativeLocation
 ├─ + PlayerState       → PlayerName, KillScore, Platform, TeamIndex
 └─ + CurrentWeapon     → WeaponData, AmmoCount, ProjectileSpeed, ProjectileGravity
```

UWorld resolve (from `Uworld.h`):

```cpp
auto gengine  = Read<uintptr_t>(base + offsets::core::gEngine);
auto viewport = Read<uintptr_t>(gengine + offsets::core::GameViewport); // 0xB70
auto uworld   = Read<uintptr_t>(viewport + 0x78);                       // UGameViewportClient::World
```

---

## Helper snippets

These headers are examples of how the offsets are typically read. Copy what you need; they are not a full project.

| Need | File |
|---|---|
| Camera location, rotation, FOV | `Camera.h` |
| Decrypt player name | `PlayerName.h` |
| Current weapon name | `DecryptWeapon.h` |
| Visible / recently rendered | `VisCheck.h` (`Seconds` − `LastRenderTime`) |
| Ranked rank from player state | `RankedProgress.h` |
| Bone / component matrices | `Matrix.h` |

---

## Notes

- **Patch cadence** — Fortnite ships updates often. Globals like `gEngine` almost always move. Member offsets move less often but still can.
- **Two copies** — Keep `offsets.h` and `offsets.json` in sync. If you only update one, the other will be stale.
- **Names** — `PlayerName` is encrypted. Use the decrypt in `PlayerName.h`, do not treat it as a raw string.
- **Visibility** — `VisCheck.h` treats a mesh as hidden if `Seconds - LastRenderTime > 0.06`.
- **Ranked** — `HabaneroComponent` is on `PlayerState`. Ranked tier is read from that component (see `RankedProgress.h`).
- **UWORLD** — The value at `0x1C5CA2F0` is encrypted. Decrypt is not in this repo yet. Use `gEngine` → GameViewport → `+0x78` for `UWorld`.
- **Validation** — Always null-check pointers (`UWorld`, pawn, mesh, weapon). A bad chain is the usual cause of crashes after an update.

Offsets outdated? Join **[Discord](https://discord.gg/nzZu7ZbdWZ)** for the latest updates, or ping **[@ReadAccess](https://t.me/ReadAccess)** on Telegram.
