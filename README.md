📘 Advanced Lane Game – C Console Game
(README File)
📌 Overview

This is an advanced 3-lane endless runner console game created using C language.
The game includes:

Multiple falling obstacles

Power-ups (Shield)

Lives system

Increasing difficulty

Score tracking

Smooth ASCII animation

Lane-based movement using arrow keys

Works on Windows console (<conio.h> + Sleep()).

🎮 Gameplay Features
✔ 1. Three Lanes

Player can move between Left – Center – Right using:

← Left Arrow

→ Right Arrow

✔ 2. Obstacles

Two independent falling obstacles (obs1, obs2) drop at different speeds.
Hitting them reduces lives.

Obstacle icon:

☺  (ASCII 1)

✔ 3. Power-up: Shield

Power-up icon:

$  


Collecting it activates shield, preventing damage from the next hit.

✔ 4. Lives System

Player starts with 3 lives

Shield protects from one collision

Game ends when lives reach 0

✔ 5. Increasing Difficulty

Every time score increases by 5, the falling speed gets slightly faster:

if(score % 5 == 0 && speed > 40)
    speed--;

✔ 6. Score System

Score increases each time an obstacle successfully passes the player.

📟 Screen Layout

Sample display during gameplay:

Lives: 3   Score: 7   [SHIELD ACTIVE]
|--- --- ---|
|           |
|   ☺       |
|           |
|       $   |
|           |
|     ☺     |
|           |
|           |
|           |
|           |
|           |
|     ♥     |


Legend:

☺ = Obstacles

$ = Powerup

♥ (ASCII 2) = Player

🧠 Program Structure
🔹 Obstacle struct

Stores:

lane (0–2)

row (0–12)

active flag

🔹 Powerup struct

Same structure, used for $ item.

🔹 playGame()

Handles:

Movement

Position updates

Collision detection

Shield logic

Speed difficulty

Rendering frames

🔹 main()

Prints menu

Starts game

Replay option

📦 How to Compile & Run
✔ Compile:
gcc advanced_lane_game.c -o lane.exe

✔ Run:
lane.exe


Works on Windows only due to <conio.h> and Sleep().

🔥 Advanced Features Implemented

Multiple falling obstacles

Shield power-up

Lives system

Speed increase logic

Lane movement

Clean ASCII rendering

Replay loop

Randomized obstacle spawn

Time-based animation

🚀 Future Upgrades (Optional for Extra Marks)

Add sound effects

Add second power-up (Slow motion)

Add high score save + load

Add colors using SetConsoleTextAttribute()

Add menu & difficulty modes

Add border effects

🏁 Conclusion

This Advanced Lane Game demonstrates strong use of:

Structs

Random generation

Console animation

Collision logic

Real-time input handling

A perfect advanced C project for school/college assignment.
