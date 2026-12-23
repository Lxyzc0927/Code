#include <bits/stdc++.h>
using namespace std;
int encrypt(int n)
{
    int digits[4];
    for (int i = 0; i < 4; ++i) 
    {
        digits[i] = (n % 10 + 9) % 10;
        n /= 10;
    }
    swap(digits[0], digits[2]);
    swap(digits[1], digits[3]);
    int encrypted = 0;
    for (int i = 3; i >= 0; --i) 
    {
        encrypted = encrypted * 10 + digits[i];
    }
    return encrypted;
}

int decrypt(int n) 
{
    int digits[4];
    for (int i = 0; i < 4; ++i) 
    {
        digits[i] = n % 10;
        n /= 10;
    }
    swap(digits[0], digits[2]);
    swap(digits[1], digits[3]);
    for (int i = 0; i < 4; ++i) {
        digits[i] = (digits[i] + 10 - 9) % 10; 
    }
    int decrypted = 0;
    for (int i = 3; i >= 0; --i)
    {
        decrypted = decrypted * 10 + digits[i];
    }
    return decrypted;
}

int main() 
{
    string op;
    cout << "请输入操作（加密或解密）：";
    cin >> op;

    if (op == "加密") 
    {
        int n;
        cout << "请输入一个四位数字：";
        cin >> n;

        if (n < 1000 || n > 9999) 
        {
            cout << "错误：请输入一个四位数字！" << endl;
            return 1;
        }
        int encrypted = encrypt(n);
        cout << "加密后的数字是：" << encrypted << endl;
    }
    else if (op == "解密") 
    {
        int n;
        cout << "请输入一个加密后的四位数字：";
        cin >> n;

        if (n < 1000 || n > 9999) 
        {
            cout << "错误：请输入一个四位数字！" << endl;
            return 1;
        }

        int decrypted = decrypt(n);
        cout << "解密后的数字是：" << decrypted << endl;

    }
    else 
    {
        cout << "错误：无效的操作！请输入“加密”或“解密”。" << endl;
    }

    return 0;
}
