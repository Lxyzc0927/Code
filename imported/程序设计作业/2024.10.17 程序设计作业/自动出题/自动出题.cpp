#include <bits/stdc++.h>
using namespace std;
int k() // 生成随机加法或减法问题，并返回正确答案
{
    int n1 = rand() % 10; // 随机生成两个0-9之间的整数
    int n2 = rand() % 10;
    char op = (rand() % 2 == 0) ? '+' : '-';// 随机生成一个运算符
    printf("请计算%d%c%d=",n1,op,n2);
    if (op == '+') 
    {
        return n1 + n2;
    }
    else 
    {
        return n1 - n2;
    }
}
int main() 
{
    srand(static_cast<unsigned>(time(0)));
        int a = k();  
        int b;
        cin >> b;  
        if (b == a)
        {
            cout << "Correct!" << endl;
        }
        else 
        {
            cout << "Wrong! The correct answer is " << a << "." << endl;
        }
    return 0;
}
