#include <bits/stdc++.h>
using namespace std;

const double PI = 3.14159;

class Circle
{
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    friend double calculateArea(const Circle& c);
};

double calculateArea(const Circle& c)
{
    return PI * c.radius * c.radius;
}

int main()
{
    double radius;
    cout << "请输入圆的半径: ";
    cin >> radius;

    Circle circle(radius);
    double area = calculateArea(circle);
    cout << "圆的面积是: " << area << endl;

    return 0;
}

