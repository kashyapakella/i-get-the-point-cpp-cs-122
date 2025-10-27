#include <string>
#include <iostream>

class Point
{

private:
    double x;
    double y;

public:
    Point(double xcord, double ycord);
    double operator-(const Point &other) const;
    bool operator==(const Point &other) const;
    bool operator!=(const Point &other) const;
    Point operator/(const Point &other) const;
    friend std::ostream &operator<<(std::ostream &os, const Point &p);
    double getX();
    double getY();
};
