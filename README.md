# Vice Horizon: Foundation Project

## Status (read this first)

This package is a **foundation**, not the complete game described in the brief.

Implemented in source:
- Valid UE 5.4 project descriptor with EnhancedInput and Chaos Vehicles enabled
- Game and editor target rules and module build file
- Offline save-game class (`UViceHorizonSaveGame`) with slot save and load
- Default keyboard and mouse bindings matching the brief (legacy fallback)
- Editor Python script that generates a grey-box city blockout

Not implemented yet:
- Third-person character, movement, combat, and animation
- Drivable vehicles, traffic, pedestrians, police AI, wanted system
- Missions, UI (menus, HUD, minimap), audio, weather, and day/night cycle
- Enhanced Input action and mapping-context assets (`.uasset`), which must be created in the editor
- Maps and materials (`.umap` / `.uasset`)
- Windows packaged build: **not built or tested**. No compiler or Unreal Engine was run in creating this package.

## Requirements
- Windows 10 or 11
- Unreal Engine 5.4 (install via Epic Games Launcher)
- Visual Studio 2022 with "Game development with C++" workload

## Setup
1. Right-click `ViceHorizon.uproject` and choose "Generate Visual Studio project files".
2. Open `ViceHorizon.sln` and build the `ViceHorizonEditor` configuration.
3. Open the project in the editor.
4. Create a level and run `Scripts/generate_city_blockout.py` from Tools > Execute Python Script.
5. Press Play to test the empty level and the save system.

## Save system
`UViceHorizonSaveGame::SaveToSlot` and `LoadFromSlot` use `UGameplayStatics` local slots.
No network or account is used.

## Next steps (suggested order)
1. Third-person character with Enhanced Input bindings
2. Vehicle pawn on Chaos Vehicles
3. Pedestrian and traffic navigation
4. Police wanted system
5. Missions and HUD

## Licenses
See `LICENSES.md`.
