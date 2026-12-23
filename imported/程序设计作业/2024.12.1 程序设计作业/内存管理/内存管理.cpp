#include <bits/stdc++.h>
using namespace std;

void createArray(int*& arr, int n) 
{
    arr = new int[n];
}

void inputArray(int* arr, int n) 
{
    cout << "请输入 " << n << " 个整数：" << endl;
    for (int i = 0; i < n; ++i) 
    {
        cin >> arr[i];
    }
}

void printArray(const int* arr, int n) 
{
    cout << "数组中的元素是：" << endl;
    for (int i = 0; i < n; ++i) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() 
{
    int n;
    cout << "请输入数组的大小：";
    cin >> n;

    int* arr = nullptr;
    createArray(arr, n);
    inputArray(arr, n);
    printArray(arr, n);

    delete[] arr;
    return 0;
}
