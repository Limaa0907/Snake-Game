#ifndef FRUIT_H
#define FRUIT_H
#include <vector>
#include "Point.h"

class FRUIT{
  private:
    Point position;
  public:
    FRUIT(int w, int h);
    Point _getPosition(); 
    void _generateFruit(int width, int height, const std::vector<Point>& snake_body);
};

#endif
