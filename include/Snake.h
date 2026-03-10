#ifndef SNAKE_H
#define SNAKE_H
#include <vector>
#include "Point.h"

enum Direction{ Up, Right, Left, Down };

class SNAKE{    
  private:
    std::vector<Point> snake_body;
    Direction direction;
  public:
    SNAKE(int startX, int startY);
    void _move();
    void _grow();

    void _setDirection(Direction newDirection);
    const std::vector<Point>& _getBody() const;
    Point _getHead() const;
    Point _getTail() const;
};

#endif
