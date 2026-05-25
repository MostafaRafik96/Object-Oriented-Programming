#include <iostream>
using namespace std;
int multiply(int &num1, int &num2)
{
    if (num1 == 0)
    {
        ++num1;
    }
    if (num2 == 0)
    {
        ++num2;
    }
    int result = num1 * num2;
    return result;
}

double multiply(double &num1, double &num2)
{
    double result = num1 * num2;
    return result;
}

struct Point
{
    double xAxis;
    double yAxis;
};

double multiplyXaxis(const Point &p1, const Point &p2)
{
    return p1.xAxis * p2.xAxis;
}

double multiplyYaxis(const Point &p1, const Point &p2)
{
    double resY = p1.yAxis * p2.yAxis;
    return resY;
}

int main()
{
    int x, y;
    cout << "Enter 2 nums to multiply for int " << endl;
    cin >> x >> y;
    cout << "Multiply of int : " << multiply(x, y) << endl;


    double num1, num2;
    cout << "Enter 2 nums to multiply for double" << endl;
    cin >> num1 >> num2;
    cout << multiply(num1, num2) << endl;


    cout << "Enter Point1 x-axis  y-axis" << endl;
    Point point1;
    cin >> point1.xAxis >> point1.yAxis;


    cout << "Enter Point2 x-axis  y-axis" << endl;
    Point point2;
    cin >> point2.xAxis >> point2.yAxis;

    cout << "multiplyXaxis " << multiplyXaxis(point1, point2) << endl;
    cout << "multiplyYaxis " << multiplyYaxis(point1, point2) << endl;
    return 0;
}