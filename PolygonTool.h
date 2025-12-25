#ifndef POLYGON_H
#define POLYGON_H

#include "Point.h"
#include <vector>

using namespace std;

class PolygonTool
{
private:
    vector<Point> _points;

    double CalculateDistance(const Point& p1, const Point& p2) const;
    double CalculateTriangleArea(const Point& p1, const Point& p2, const Point& p3) const;

public:
    void AddPoint(const Point& point);
    void ClearPoints();
    double CalculateArea() const;
    double CalculatePerimeter() const;
    bool IsValid() const;
};

#endif