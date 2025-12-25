#include <iostream>
#include <vector>
#include <windows.h>
#include <limits>
#include "PolygonTool.h"
#include "Point.h"

using namespace std;

int main()
{
    //setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    PolygonTool polygon;
    int numPoints;

    cout << "Введите количество точек многоугольника: ";
    cin >> numPoints;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (numPoints < 3)
    {
        cout << "Для построения многоугольника нужно минимум 3 точки!" << endl;
        cin.get();
        return 1;
    }

    cout << "Введите координаты точек (x y):" << endl;

    for (int i = 0; i < numPoints; i++)
    {
        double x, y;
        cout << "Точка " << i + 1 << ": ";
        cin >> x >> y;

        Point point(x, y);
        polygon.AddPoint(point);
    }

    if (polygon.IsValid())
    {
        double area = polygon.CalculateArea();
        double perimeter = polygon.CalculatePerimeter();

        cout << "\nРезультаты вычислений:" << endl;
        cout << "Площадь многоугольника: " << area << endl;
        cout << "Периметр многоугольника: " << perimeter << endl;
    }
    else
    {
        cout << "Многоугольник невалиден!" << endl;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // очистка оставшегося \n
    cin.get();

    return 0;
}
