#include "Point.h"

Point::Point()
{
    X = 0.0;
    Y = 0.0;
}

Point::Point(double x, double y)
{
    X = x;
    Y = y;
}

void Point::SetCoordinates(double x, double y)
{
    X = x;
    Y = y;
}