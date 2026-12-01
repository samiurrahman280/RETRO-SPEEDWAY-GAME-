# Car Racing Game (GLUT, Single Road) — Documentation

# Watch [preview](https://youtu.be/zjWhfGgrvv4)
---

## Requirements
- We need an IDE for coding, here we will use [Code::Blocks](https://www.codeblocks.org/downloads/)
- Then we need to add the `GLUT library` in our Code::Blocks. [Download GLUT library](https://drive.google.com/drive/folders/1fkxggA47i_293EV8dWEMdwuBNbJBsqcF?usp=sharing) and install it.

## OR

## Watch [Tutorial](https://youtu.be/7rLo69vCooU?si=NeNxBSLZ3OVc_KRG)

---

## 1) Overview

This is a **3D-like single-road car racing game** implemented in **C++** using **OpenGL GLUT**.  
It is designed as a desktop game demonstrating OpenGL rendering, keyboard input handling, collision detection, and simple 2D/3D object transformations.

The player controls a car, avoiding obstacles, collecting points, and racing for as long as possible without crashing.

---

## 2) Features

- Start menu and instructions page.
- Keyboard-controlled car movement (left, right, accelerate, brake).
- Animated road and environment (trees, lamp posts, buildings).
- Moving traffic and obstacles with collision detection.
- Score tracking and game over screen.
- Sound effects for crashes, engine start, acceleration, etc.
- Simple 2D sprite rendering combined with perspective effects.

---

## 3) File Structure

```
car_racing__GLUT_-single_road--main/
├─ main.cpp              # Entry point, initializes GLUT and main loop
├─ EssentialFunction.h   # Common reusable drawing/utility functions
├─ StartingPage.h        # Start menu rendering
├─ animation.h           # Road and background animation logic
├─ building.h            # Drawing roadside buildings
├─ carKeyboard.h         # Keyboard input handling for the car
├─ collision.h           # Collision detection logic
├─ group.h               # Grouped objects rendering
├─ iconPack.h            # Icon rendering for UI elements
├─ instructions.h        # Instructions screen rendering
├─ lake.h                # Drawing a lake object
├─ lampost.h             # Drawing lamp posts
├─ obstacle.h            # Rendering and updating obstacles
├─ result.h              # Game over/result screen
├─ road.h                # Road drawing and movement
├─ scoreBoard.h          # Score display
├─ sound.h               # Sound loading and playback
├─ text.h                # Text rendering (bitmap/Stroke fonts)
├─ tree.h                # Drawing roadside trees
├─ vehicle.h             # Drawing and controlling vehicles
├─ resources/            # Audio files and other game assets
│  ├─ car/*.wav          # Car and engine sounds
│  └─ menu_sound/*.wav   # Menu navigation sounds
└─ bin/Debug/            # Prebuilt executable and icon
```

---

## 4) Game Flow

1. **Starting Page**  
   - Displays menu with options: Start Game, Instructions, Exit.
   - Background music/sound on menu navigation.

2. **Gameplay**  
   - Player controls the main car using keyboard arrows:
     - Left/Right → Steer car.
     - Up → Accelerate.
     - Down → Brake/Reverse.
   - Avoid incoming cars and obstacles generated randomly.
   - Road, trees, lamp posts, and buildings move to simulate speed.
   - Score increases over time or when avoiding obstacles.

3. **Collision Detection**  
   - If the player’s car collides with another vehicle/obstacle, game over is triggered.

4. **Result Screen**  
   - Displays final score and option to play again.

5. **Sound Effects**  
   - Engine start, acceleration, collision, and environment sounds.

---

## 5) Building & Running

### Prerequisites
- **Code::Blocks IDE**
- **GLUT library** installed and linked in the project.

### Steps
1. Open `car_racing.cbp` in Code::Blocks.
2. Ensure the GLUT library is linked in project build settings.
3. Compile and run.

---

## 6) Controls

| Key         | Action              |
|-------------|---------------------|
| ↑ (Up)      | Accelerate          |
| ↓ (Down)    | Brake / Reverse     |
| ← (Left)    | Steer Left          |
| → (Right)   | Steer Right         |
| ESC         | Exit Game           |

---

## 7) Extending the Project

- Add more obstacle types and difficulty scaling.
- Implement multiple lanes and overtaking logic.
- Add a timer or laps system.
- Improve collision accuracy with pixel-perfect or polygon-based detection.
- Add texture mapping for more realistic graphics.

---

