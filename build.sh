g++ -I. \
  main.cpp \
  visuals/visuals.cpp \
  game/game.cpp \
  game/board/board.cpp \
  game/tile/tile.cpp \
  -o 4096 $(pkg-config --cflags --libs raylib)
