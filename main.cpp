#include "game/game.hpp"
#include "raylib.h"

Game game = Game();
Board board = Board(4, 4);
Tile tile = Tile(2);
ColorCode boardColor = ColorCode(0xd3, 0xd3, 0xd3, 0xff);
ColorCode tileColor = ColorCode(0xff, 0x00, 0x00, 0xff);

int main() {
  InitWindow(800, 600, "4096");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    game.drawBoard(board, boardColor);
    game.drawTile(tile, tileColor, board, 0, 0);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
