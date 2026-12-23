#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream inFile("squares.dat");
    if (!inFile)
    {
        cerr << "无法打开输入文件" << endl;
        return 1;
    }

    int number;
    double squareRoot;
    int input;

    cout << "请输入1~20的任意一整数: ";
    cin >> input;

    if (input < 1 || input > 20)
    {
        cerr << "输入的整数不在范围内" << endl;
        return 1;
    }

    bool found = false;
    while (inFile >> number >> squareRoot)
    {
        if (number == input)
        {
            cout << "数字 " << number << " 的平方根是 " << squareRoot << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cerr << "未找到该数字的平方根" << endl;
    }

    inFile.close();
    return 0;
}
