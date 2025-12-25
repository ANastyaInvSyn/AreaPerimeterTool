#ifndef POINT_H
#define POINT_H

class Point
{
public:
    double X;
    double Y;

    Point();
    Point(double x, double y);
    void SetCoordinates(double x, double y);
};

#endif