# ULTIMATE FOOTBALL 27 — UE5 prototype project

This is a **starter source project**, not a finished commercial game. It contains a basic 3D football prototype foundation: a controllable player, physics ball, sprint/shoot/pass input, and a match clock/score GameMode. It has not been compiled or play-tested in Unreal Engine in this environment.

## Target
- Unreal Engine 5.4 (the `.uproject` association can be changed to your installed UE5 version)
- PC first; Android requires a separate mobile input/UI and performance pass.
- Fictional teams: Accra Comets (blue/white) and Kumasi Titans (red/black).

## Open the project
1. Install Unreal Engine 5.x and the matching C++ development toolchain.
2. Extract the ZIP.
3. Right-click `UltimateFootball27.uproject` and generate IDE project files.
4. Open the project in Unreal and allow C++ compilation.
5. Create a level with a large plane/pitch, lighting, goals, and a Player Start.
6. Create a Blueprint child of `UF27Player`; assign a humanoid skeletal mesh and animation Blueprint.
7. Create a Blueprint child of `UF27Ball`; assign a spherical ball mesh and tune its physics.
8. Set the level's GameMode Override to `UF27GameMode`.
9. In the player Blueprint defaults, assign the placed ball to `Ball`.

## Controls
- W/A/S/D: move
- Left Shift: sprint
- J: shoot
- K: pass

The pass is currently a forward kick, not teammate-targeted passing. Ball proximity is a simple range check, not a possession/attachment system.

## Important next steps
- Add a proper possession state and reliable ball attachment/dribbling.
- Add goal trigger actors and reset/kickoff flow.
- Build a UMG scoreboard and match timer.
- Add AI teammates/opponents, goalkeeper behavior, animations, broadcast camera and audio.
- Add touch controls, scalable UI, and Android optimization.
- Implement server-authoritative replication before any online mode.

## Scope honesty
Career, tournament, online, master league, full team management, polished graphics, and Android release are **not implemented** in this starter. A complete game requires assets, animation, UI, gameplay systems, testing, packaging, and substantial iteration inside Unreal Engine.


## Added in the quick original-game update
- `UF27Goal`: goal trigger Blueprint base; set `bCometsGoal` true for the Comets scoring end and false for the Titans scoring end.
- `UF27BroadcastCamera`: simple ball-following broadcast camera base.
- `UF27Teams.h`: original club names, kit color values, and formation labels.

### Add these to the level
1. Compile the C++ project.
2. Place two Blueprint children of `UF27Goal` behind each goal line; configure the scoring team on each.
3. Place a Blueprint child of `UF27BroadcastCamera`, assign the ball actor to `BallTarget`, then set it as the view target at BeginPlay.
4. Set the ball actor collision to overlap the goal trigger.
5. Add your own original player meshes, kits, stadium, pitch materials, sounds and animations.

### Prototype limitations
The goal trigger currently moves the ball away after scoring; it does not yet perform a proper kickoff reset. The camera is a simple follow camera, not a polished TV camera system. There is no completed AI team, menu flow, save system, touch interface, online mode or packaged Android/PC build.
