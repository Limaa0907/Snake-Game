#ifndef POINT_H
#define POINT_H

struct Point{
  int x;
  int y;
  Point() : x(0), y(0) {}
  Point(int x_coorindate, int y_coordinate) : x(x_coorindate), y(y_coordinate) {}
  bool operator==(const Point& other) const {
    return x == other.x && y == other.y;
  }
};

#endif
