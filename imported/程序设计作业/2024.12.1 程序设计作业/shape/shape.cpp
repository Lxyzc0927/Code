#include <bits/stdc++.h>
using namespace std;
constexpr double PI = 3.14159;    
class Shape
{
public:
    virtual double getArea() const = 0;
    virtual double getPerim() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape
{
private:
    double width, height;

public:
    Rectangle(double width, double height) : width(width), height(height) {}

    double getArea() const override
    {
        return width * height;
    }

    double getPerim() const override
    {
        return 2 * (width + height);
    }

    void display() const override
    {
        cout << "长方形 - 宽: " << width << ", 高: " << height << endl;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double radius) : radius(radius) {}

    double getArea() const override
    {
        return PI * radius * radius;
    }

    double getPerim() const override
    {
        return 2 * PI * radius;
    }

    void display() const override
    {
        cout << "圆 - 半径: " << radius << endl;
    }
};

int main()
{
    Shape* shapes[2];
    shapes[0] = new Rectangle(3, 4);
    shapes[1] = new Circle(5);

    for (int i = 0; i < 2; ++i)
    {
        shapes[i]->display();
        cout << "面积: " << shapes[i]->getArea() << endl;
        cout << "周长: " << shapes[i]->getPerim() << endl;
        delete shapes[i];
    }

    return 0;
}

