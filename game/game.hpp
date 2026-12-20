#include "board/board.hpp"
#include "tile/tile.hpp"
#include "../visuals/visuals.hpp"


typedef struct {
  int posX, posY;
} tileTextPos;

class Game {
  int getRowSize(Board board, int screenWidth, int screenHeight);
  int getPosXStart(Board board, int screenWidth, int screenHeight);
  tileTextPos getTileTextPos(int tileX, int tileY, int rowSize, int fontSize);


  public:
    void drawBoard(Board board, ColorCode colorCode);
    void drawTile(Tile tile, ColorCode colorCode, Board board, int tileCol, int rileRow);
};
