#include <string>
#include <cmath>
#include <iostream>
#include "point.hpp"

Point::Point(double xcord, double ycord)
{
   x = xcord;
   y = ycord;
}

double Point::getX()
{
   return x;
}
double Point::getY()
{
   return y;
}

double Point::operator-(const Point &other) const
{

   double delx = x - other.x;
   double dely = y - other.y;

   return std::sqrt(delx * delx + dely * dely);
}

bool Point::operator==(const Point &other) const
{

   bool output = (x == other.x) && (y == other.y);
   return output;
}

bool Point::operator!=(const Point &other) const
{

   bool output = !((x == other.x) && (y == other.y));
   return output;
}

Point Point::operator/(const Point &other) const
{

   double newx = (x + other.x) / 2;
   double newy = (y + other.y) / 2;

   return Point(newx, newy);
}

std::ostream &operator<<(std::ostream &os, const Point &p)
{

   os << "(" << p.x << ", " << p.y << ")";
   return os;
}
