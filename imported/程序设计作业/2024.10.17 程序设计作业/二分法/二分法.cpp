#include <bits/stdc++.h>
using namespace std;
double f(double x) // 定义方程 f(x)
{
    return 2 * x * x * x - 4 * x * x + 3 * x - 6;
}
double k(double a, double b) // 二分法函数，a 和 b 是区间端点，ep是误差
{
    double ep = 1E-3;  // 误差限
    if (f(a) * f(b) >= 0)
    {
        cout << "在这个区间内没有根或有多个根！" << endl;
        return -1; 
    }
    double mid;
    while ((b - a) >= ep)
    {
        mid = (a + b) / 2;  // 取中点
        if (f(mid) == 0.0)  // 刚好找到根
            break;
        else if (f(mid) * f(a) < 0)
            b = mid;  // 根在区间 (a, mid) 内
        else
            a = mid;  // 根在区间 (mid, b) 内
    }
    return mid;
}
int main()
{
    double a, b;
    cout << "请输入区间 a 和 b 的值 : ";
    cin >> a >> b;
    double root = k(a, b);
    cout << fixed << setprecision(2);
    if (root != -1) 
    {
        cout << "方程的根在区间 (" << a << ", " << b << ") 内近似为: " << root << endl;
    }
    return 0;
}
