#include <iostream>

#include "src/point.hpp"

int main()
{
  Point p1(1.0, 2.0);
  Point p2(4.0, 6.0);

  double distance = p1 - p2;

  std::cout << "Distance: " << distance << std::endl;

  if (p1 == p2)
  {
    std::cout << "equal" << std::endl;
  }
  if (p1 != p2)
  {
    std::cout << "not equal" << std::endl;
  }

  Point midpoint = p1 / p2;

  std::cout << "Midpoint: " << midpoint << std::endl;

  return 0;
}
