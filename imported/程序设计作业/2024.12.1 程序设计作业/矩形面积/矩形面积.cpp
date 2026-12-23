#include <bits/stdc++.h>
using namespace std;

class Rectangle
{
private:
    double width;
    double height;

public:
    Rectangle(double w, double h)
        : width(w), height(h)
    {
    }

    Rectangle(double side)
        : width(side), height(side) 
    {
    }

    double area() const
    {
        return width * height;
    }
};

int main()
{
    double width, height, side;

    cout << "请输入矩形的宽度: ";
    cin >> width;
    cout << "请输入矩形的高度: ";
    cin >> height;

    Rectangle rect1(width, height);
    cout << "矩形的面积: " << rect1.area() << endl;

    cout << "请输入正方形的边长: ";
    cin >> side;

    Rectangle rect2(side);
    cout << "正方形的面积: " << rect2.area() << endl;

    return 0;
}
