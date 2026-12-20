#include "game.hpp"
#include <raylib.h>

int Game::getRowSize(Board board, int screenWidth, int screenHeight) {
  int rows = board.rows, cols = board.cols;
  int rowSizeWidth = screenWidth / cols;
  int rowSizeHeight = screenHeight / rows;

  return rowSizeHeight < rowSizeWidth ? rowSizeHeight : rowSizeWidth;
}

int Game::getPosXStart(Board board, int screenWidth, int screenHeight) {
  return (screenWidth - (board.cols * this->getRowSize(board, screenWidth, screenHeight))) / 2;
}

tileTextPos Game::getTileTextPos(int tileX, int tileY, int rowSize, int fontSize) {
  tileTextPos textPos;
  textPos.posX = tileX + (rowSize / 2) - (fontSize / 4);
  textPos.posY = tileY + (rowSize / 2) - (fontSize / 2);
  return textPos;
}

void Game::drawBoard(Board board, ColorCode colorCode) {
  Color boardColor = {colorCode.r, colorCode.g, colorCode.b, colorCode.a};
  int screenWidth = GetScreenWidth();
  int screenHeight = GetScreenHeight();

  int rowSize = this->getRowSize(board, screenWidth, screenHeight);
  int posXStart = this->getPosXStart(board, screenWidth, screenHeight);

  int posX = 0;
  int posY = 0;

  for (int i = 0; i < board.rows; i++) {
    posX = posXStart;
    for (int j = 0; j < board.cols; j++) {
      DrawRectangle(posX, posY, rowSize, rowSize, boardColor);
      DrawRectangleLines(posX, posY, rowSize, rowSize, DARKGRAY);
      posX += rowSize;
    }
    posY += rowSize;
  }
}

void Game::drawTile(Tile tile, ColorCode colorCode, Board board, int tileCol, int tileRow) {
  Color color = {colorCode.r, colorCode.g, colorCode.b, colorCode.a};
  int screenWidth = GetScreenWidth();
  int screenHeight = GetScreenHeight();
  int fontSize = screenHeight / 10;
  tileTextPos textPos;

  int posXStart = this->getPosXStart(board, screenWidth, screenHeight);
  int rowSize = this->getRowSize(board, screenWidth, screenHeight);
  int posX = posXStart + (rowSize * tileCol);
  int posY = rowSize * tileRow;

  textPos = this->getTileTextPos(posX, posY, rowSize, fontSize);

  DrawRectangle(posX, posY, rowSize, rowSize, color);
  DrawRectangleLines(posX, posY, rowSize, rowSize, color);
  DrawText("2", textPos.posX, textPos.posY, fontSize, WHITE);
}
