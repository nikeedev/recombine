#include <stdio.h>
#include <string.h>
#include <raylib.h>
#include "scratch.h"

#define screenWidth 400
#define screenHeight 320

int main() {
    InitWindow(screenWidth, screenHeight, ".-._.-. larry - no notes .-._.-.");
    SetTargetFPS(60);

    // "JetBrains Mono Nerd Font" font
    Font font = LoadFont("font.ttf");

    while (!WindowShouldClose()) {
        if (IsKeyDown(KEY_LEFT_CONTROL) && IsKeyDown(KEY_Q)) { 
            break;
        }
    
        BeginDrawing();
            ClearBackground(RAYWHITE);

            DrawTextEx(font, "welcome to recombine!", (Vector2){(int)(screenHeight/2)-80, (int)(screenHeight/2)-20}, 25, 1, BLACK);
        EndDrawing();
    }

    CloseWindow();
    
    return 0;
}
