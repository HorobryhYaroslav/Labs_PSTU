#include <iostream>
#include <cmath>
#include <cstdarg>

using namespace std;

const double EPS = 1e-7;

double sideLength(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double triangleArea(double x1, double y1, double x2, double y2, double x3, double y3) {
    double a = sideLength(x1, y1, x2, y2);
    double b = sideLength(x2, y2, x3, y3);
    double c = sideLength(x3, y3, x1, y1);
    double p = (a + b + c) / 2.0;
    double val = p * (p - a) * (p - b) * (p - c);
    return (val > 0) ? sqrt(val) : 0.0;
}

bool belong(double mx, double my, 
            double x1, double y1, 
            double x2, double y2, 
            double x3, double y3) {
    double S = triangleArea(x1, y1, x2, y2, x3, y3);
    double S1 = triangleArea(mx, my, x1, y1, x2, y2);
    double S2 = triangleArea(mx, my, x2, y2, x3, y3);
    double S3 = triangleArea(mx, my, x3, y3, x1, y1);
    return fabs(S - (S1 + S2 + S3)) < EPS;
}

bool belongPolygon(double mx, double my, int n, ...) {
    if (n < 3) return false;

    va_list args;
    va_start(args, n);

    double x1 = va_arg(args, double);
    double y1 = va_arg(args, double);
    double prevX = va_arg(args, double);
    double prevY = va_arg(args, double);

    bool isInside = false;

    for (int i = 2; i < n; ++i) {
        double currX = va_arg(args, double);
        double currY = va_arg(args, double);

        if (belong(mx, my, x1, y1, prevX, prevY, currX, currY)) {
            isInside = true;
            break;
        }

        prevX = currX;
        prevY = currY;
    }

    va_end(args);
    return isInside;
}

int main() {
    setlocale(LC_ALL, "Russian");

    double len = sideLength(0.0, 0.0, 3.0, 4.0);
    cout << "Длина отрезка от (0,0) до (3,4): " << len << endl;

    if (belong(1.0, 1.0, 0.0, 0.0, 4.0, 0.0, 0.0, 4.0)) {
        cout << "Точка (1, 1) принадлежит треугольнику." << endl;
    } else {
        cout << "Точка (1, 1) НЕ принадлежит треугольнику." << endl;
    }

    if (belongPolygon(2.0, 3.0, 4, 0.0, 0.0, 4.0, 0.0, 4.0, 4.0, 0.0, 4.0)) {
        cout << "Точка (2, 3) принадлежит многоугольнику." << endl;
    } else {
        cout << "Точка (2, 3) НЕ принадлежит многоугольнику." << endl;
    }

    if (belongPolygon(5.0, 5.0, 4, 0.0, 0.0, 4.0, 0.0, 4.0, 4.0, 0.0, 4.0)) {
        cout << "Точка (5, 5) принадлежит многоугольнику." << endl;
    } else {
        cout << "Точка (5, 5) НЕ принадлежит многоугольнику." << endl;
    }

    return 0;
}
