#include <bits/stdc++.h>
using namespace std;

void move(vector<int>& arr)   //将数组中的零移动到末尾
{
    int n = arr.size();
    int non = 0; 

    for (int i = 0; i < n; ++i)     // 遍历数组，将非零元素按顺序放置到前面
    {
        if (arr[i] != 0)
        {
            arr[non++] = arr[i];
        }
    }

    for (int i = non; i < n; ++i)      // 将剩余位置填充为0
    {
        arr[i] = 0;
    }
}

int main() 
{
    string input;
    cout << "请输入数组元素：";
    getline(cin, input);

    vector<int> arr;
    stringstream ss(input);
    int num;
    while (ss >> num) 
    {
        arr.push_back(num);
    }

    if (arr.empty()) 
    {
        cout << "错误：数组不能为空！" << endl;
        return 1;
    }

    move(arr);

    cout << "处理后的数组：";
    for(int i = 0; i < arr.size(); ++i) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
