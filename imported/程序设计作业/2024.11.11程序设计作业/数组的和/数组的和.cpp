#include <bits/stdc++.h>
using namespace std;

int arrsumi(int a[], int n); // 声明arrsumi函数
int arrsumr(int a[], int n); // 声明arrsumr函数

int main() 
{
    srand(static_cast<unsigned>(time(0)));

    int n=rand() % 100;
    
    int* a = new int[n]; 
    cout << "随机生成的数组为：";
    for (int i = 0; i < n; ++i) 
    {
        a[i] = rand() % 100; 
        cout << a[i] << " ";
    }
    cout << endl;

    int iterativeSum = arrsumi(a, n);
    cout << "数组元素和（迭代计算）：" << iterativeSum << endl;

    int recursiveSum = arrsumr(a, n);
    cout << "数组元素和（递归计算）：" << recursiveSum << endl;

    delete[] a; 

    return 0;
}

int arrsumi(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; ++i)
    {
        sum += a[i];
    }
    return sum;
}

int arrsumr(int a[], int n)
{
    if (n <= 0)
    {
        return 0;
    }
    return a[n - 1] + arrsumr(a, n - 1);
}
