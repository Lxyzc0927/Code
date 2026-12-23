#include <bits/stdc++.h>
using namespace std;

class Point
{
private:
    int x;
    int y;

public:
    Point(int x_c, int y_c) : x(x_c), y(y_c) {}

    Point(const Point& p)
    {
        cout << "拷贝构造函数被调用" << endl;
        x = p.x;
        y = p.y;
    }

    void display() const
    {
        cout << "点的坐标: (" << x << ", " << y << ")" << endl;
    }
};

int main()
{
    int x, y;
    cout << "请输入点的 x 坐标: ";
    cin >> x;
    cout << "请输入点的 y 坐标: ";
    cin >> y;

    Point original(x, y);
    cout << "原始点: ";
    original.display();

    Point copied = original; 
    cout << "拷贝的点: ";
    copied.display();

    return 0;
}
