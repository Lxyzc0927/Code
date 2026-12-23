#include <bits/stdc++.h>
using namespace std;
constexpr double PI = 3.14159;  
class Point
{
private:
    float x, y;

public:
    Point(float x = 0, float y = 0) : x(x), y(y) {}

    void display() const
    {
        cout << "(" << x << ", " << y << ")";
    }

    float getX() const { return x; }
    float getY() const { return y; }
};

class Circle
{
private:
    Point center;
    float radius;

public:
    Circle(Point center, float radius) : center(center), radius(radius) {}

    void display() const
    {
        cout << "圆心: ";
        center.display();
        cout << ", 半径: " << radius << endl;
    }

    float perimeter() const
    {
        return 2 * PI * radius;
    }
};

class Triangle
{
private:
    Point a, b, c;

public:
    Triangle(Point a, Point b, Point c) : a(a), b(b), c(c) {}

    void display() const
    {
        cout << "顶点A: ";
        a.display();
        cout << ", 顶点B: ";
        b.display();
        cout << ", 顶点C: ";
        c.display();
        cout << endl;
    }

    float perimeter() const
    {
        return distance(a, b) + distance(b, c) + distance(c, a);
    }

private:
    float distance(const Point& p1, const Point& p2) const
    {
        return sqrt(pow(p1.getX() - p2.getX(), 2) + pow(p2.getY() - p2.getY(), 2));
    }
};

int main()
{
    Circle circle(Point(0, 0), 5);
    Triangle triangle(Point(0, 0), Point(1, 1), Point(2, 0));

    cout << "圆的信息: " << endl;
    circle.display();
    cout << "圆的周长: " << circle.perimeter() << endl;

    cout << "三角形的信息: " << endl;
    triangle.display();
    cout << "三角形的周长: " << triangle.perimeter() << endl;

    return 0;
}
