#include <iostream>
using namespace std;

int F(int x) 
{
    int result = 1;
    for (int i = 1; i <= x; ++i) 
    {
        result *= i;
    }
    return result;
}

double S(int n) 
{
    double s = 1.0; 
    for (int i = 2; i <= n; ++i) 
    {
        s += 1.0 / F(i); 
    }
    return s;
}

int main() 
{
    int n;
    cout << "请输入 n 的值 (n < 10): ";
    cin >> n;

    if (n >= 10 || n < 1) 
    {
        cout << "错误: n 必须小于 10 且大于 0！" << endl;
        return 1;
    }

    double result =S(n);
    cout << "表达式的值 S = " << result << endl;

    return 0;
}
