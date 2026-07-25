#include "raylib.h"

int main(void) {
  const int screenWidth = 800;
  const int screenHeight = 450;

  InitWindow(screenWidth, screenHeight, "play - milestone 0");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("play - milestone 0: window is up", 20, 20, 20, DARKGRAY);
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
