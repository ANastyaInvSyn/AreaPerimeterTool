#include "PolygonTool.h"
#include <cmath>
#include <iostream>

void PolygonTool::AddPoint(const Point& point)
{
    _points.push_back(point);
}

void PolygonTool::ClearPoints()
{
    _points.clear();
}

double PolygonTool::CalculateDistance(const Point& p1, const Point& p2) const
{
    double dx = p2.X - p1.X;
    double dy = p2.Y - p1.Y;
    return sqrt(dx * dx + dy * dy);
}

double PolygonTool::CalculateTriangleArea(const Point& p1, const Point& p2, const Point& p3) const
{
    return abs((p1.X * (p2.Y - p3.Y) +
        p2.X * (p3.Y - p1.Y) +
        p3.X * (p1.Y - p2.Y)) / 2.0);
}

double PolygonTool::CalculateArea() const
{
    if (!IsValid())
    {
        return 0.0;
    }

    double area = 0.0;
    int n = _points.size();

    for (int i = 0; i < n; i++)
    {
        int j = (i + 1) % n;
        area += _points[i].X * _points[j].Y;
        area -= _points[j].X * _points[i].Y;
    }

    return abs(area) / 2.0;
}

double PolygonTool::CalculatePerimeter() const
{
    if (!IsValid())
    {
        return 0.0;
    }

    double perimeter = 0.0;
    int n = _points.size();

    for (int i = 0; i < n; i++)
    {
        int j = (i + 1) % n;
        perimeter += CalculateDistance(_points[i], _points[j]);
    }

    return perimeter;
}

bool PolygonTool::IsValid() const
{
    return _points.size() >= 3;
}