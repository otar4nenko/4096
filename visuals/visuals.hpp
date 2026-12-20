#pragma once

enum class Shape {
  Square,
  Triange,
  Circle
};

class ColorCode {
  public:
    ColorCode();
    ColorCode(unsigned char r, unsigned char g, unsigned char b, unsigned char a);
    unsigned char r = 0xff, g = 0xff, b = 0xff, a = 0xff;
};
