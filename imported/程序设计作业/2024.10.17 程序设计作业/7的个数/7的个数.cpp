#include <bits/stdc++.h>
using namespace std;
static int k(long long num)
{
    int count = 0;
    while (num > 0)
    {
        if (num % 10 == 7)
        {
            count++;
        }
        num /= 10; // 去掉最后一位
    }
    return count;
}

int main()
{
    long long num;
    printf("请输入一个正整数: ");
    cin >> num;
    printf("数字7出现的次数为:%d", k(num));
    return 0;
}
