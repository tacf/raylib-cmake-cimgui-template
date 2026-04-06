#include "raylib.h"
#include "raylib-cimgui/rlcimgui.h"
#include <stddef.h>

#define CIMGUI_DEFINE_ENUMS_AND_STRUCTS
#include "cimgui.h"

void drawImGui(float deltaTime) {
  rligBegin();

  if (igBegin("Renderer Info", NULL, 0)) {
    igText(TextFormat("FPS: %.0f", 1.0f / deltaTime));
    igText(TextFormat("Frame Time: %.3f ms", deltaTime * 1000.0f));
    igSeparator();
    igText(TextFormat("Screen Size: %dx%d", GetScreenWidth(), GetScreenHeight()));
    igEnd();
  }

  rligEnd();
}

int main(void) {
  const int screenWidth = 800;
  const int screenHeight = 600;

  InitWindow(screenWidth, screenHeight, "mygame");
  SetTargetFPS(60);

  rligSetup(true);

  while (!WindowShouldClose()) {
    float deltaTime = GetFrameTime();

    BeginDrawing();
    ClearBackground((Color){30, 30, 30, 255});

    ClearBackground(RAYWHITE);

    DrawRectangle(screenWidth / 2 - 128, screenHeight / 2 - 128, 256, 256, BLACK);
    DrawRectangle(screenWidth / 2 - 112, screenHeight / 2 - 112, 224, 224, RAYWHITE);
    DrawText("raylib", screenWidth / 2 - 44, screenHeight / 2 + 48, 50, BLACK);

    drawImGui(deltaTime);
    EndDrawing();
  }

  rligShutdown();
  CloseWindow();

  return 0;
}
