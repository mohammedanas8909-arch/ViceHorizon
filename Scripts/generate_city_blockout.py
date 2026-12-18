"""
Unreal Editor Python script: builds a simple grey-box city blockout
(ground, road grid, building boxes) in the current level.

Run inside the editor: Tools > Execute Python Script, or
  UnrealEditor-Cmd.exe ViceHorizon.uproject -run=pythonscript -script="Scripts/generate_city_blockout.py"

This is a blockout only. It does not create final art, lighting or NPCs.
"""
import random
import unreal

random.seed(42)
GRID = 6
BLOCK = 4000.0
ROAD = 800.0
BUILD_MIN, BUILD_MAX = 600.0, 2400.0

def spawn_box(label, location, scale):
    cube = "/Engine/BasicShapes/Cube.Cube"
    mesh = unreal.EditorAssetLibrary.load_asset(cube)
    actor = unreal.EditorLevelLibrary.spawn_actor_from_object(
        mesh, unreal.Vector(*location), unreal.Rotator(0, 0, 0))
    actor.set_actor_label(label)
    actor.set_actor_scale3d(unreal.Vector(*scale))
    return actor

def main():
    total = GRID * BLOCK
    spawn_box("Ground", (total / 2, total / 2, -10), (total / 100, total / 100, 0.2))
    for i in range(GRID + 1):
        pos = i * BLOCK
        spawn_box(f"RoadX_{i}", (total / 2, pos, 0), (total / 100, ROAD / 100, 0.05))
        spawn_box(f"RoadY_{i}", (pos, total / 2, 0), (ROAD / 100, total / 100, 0.05))
    for gx in range(GRID):
        for gy in range(GRID):
            cx = gx * BLOCK + BLOCK / 2
            cy = gy * BLOCK + BLOCK / 2
            h = random.uniform(BUILD_MIN, BUILD_MAX)
            spawn_box(f"Building_{gx}_{gy}", (cx, cy, h / 2),
                      (BLOCK * 0.5 / 100, BLOCK * 0.5 / 100, h / 100))
    unreal.log("Vice Horizon city blockout generated.")

main()
