# Midnight Chai — Pixel Art Gallery Card

A C++ / Raylib 5.5 pixel art gallery card for Programming Fundamentals.

- **Student:** Hamad Ullah
- **Registration:** 250201049
- **Section:** CS_07_B
- **Artwork:** Midnight Chai — a warm cup beneath the night sky
- **Grid:** 24 × 24, with 12 palette colors including the background

## Files

- `main.cpp` — complete C++ source
- `program.exe` — 64-bit Windows executable, statically linked to Raylib
- `output.png` — rendered gallery output

## Run on Windows

Open `program.exe` on 64-bit Windows. Press Esc or close the window to exit.

## Build on Windows

Install a 64-bit MinGW-w64 C++ compiler and download the Raylib 5.5 Windows MinGW-w64 package. Extract it and set `RAYLIB` to the folder containing `include` and `lib`. In Command Prompt, from this project folder, run

```bat
set "RAYLIB=C:\\raylib\\raylib-5.5_win64_mingw-w64"
g++ -std=c++11 -O2 -static main.cpp -I"%RAYLIB%\\include" -L"%RAYLIB%\\lib" -lraylib -lopengl32 -lgdi32 -lwinmm -o program.exe
program.exe
```

Adjust the path to your installation. The bundled executable uses Windows system DLLs and does not require `raylib.dll`.

## How it works

- `artwork` stores one palette code per cell in a 24 × 24 integer array.
- `pixelColor` uses a switch to map each code to a Raylib color.
- `countPixels` scans the grid with nested loops and counts each code.
- `drawCanvas` converts row and column numbers to screen coordinates.
- `drawLegend` displays the palette counts and summary. Artwork pixels exclude background code 0.
- The window has an outer frame, header, canvas, legend/statistics panel and footer.

For the lab demo, compile and run the program, then explain the array, nested loops, switch, counting and box coordinates.

The screenshot was captured from the same drawing code using a headless Raylib OpenGL render. The Windows executable was cross-compiled; test it on your Windows laptop before the live demo.
