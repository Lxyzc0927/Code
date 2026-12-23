#include<bits/stdc++.h>
using namespace std;

void sort(char* s[], int n) 
{
    for (int i = 0; i < n - 1; ++i) 
    {
        for (int j = i + 1; j < n; ++j) 
        {
            if (strlen(s[i]) > strlen(s[j])) 
            {
                char* temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
}

int main() 
{
    const int n = 10;
    char str[n][100] = { 0 };
    char* s[n] = { 0 };

    cout << "请输入10个字符串：" << endl;
    for (int i = 0; i < n; ++i) 
    {
        cin >> str[i];
        s[i] = str[i];
    }

    sort(s, n);

    cout << "按长度排序后的字符串：" << endl;
    for (int i = 0; i < n; ++i)
    {
        cout << s[i] << endl;
    }

    return 0;
}

