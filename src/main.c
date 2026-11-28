#include <stdio.h>
#include <string.h>
#include <raylib.h>
#include "scratch.h"

#define screenWidth 400
#define screenHeight 320

int main(int argc, char** argv) {
    char project_name[256] = "no project";
    if (argc > 1) {
        sprintf(project_name, "%s", argv[1]);
    }    

    char title[256] = "";
    sprintf(title, "> recombine - %s <", project_name);

    InitWindow(screenWidth, screenHeight, title);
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
