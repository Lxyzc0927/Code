#include<bits/stdc++.h>
using namespace std;

vector<char> update(vector<char>& arr, int k) 
{
    if (k >= arr.size())
    {
        return {};
    }
    for (int i = k; i < arr.size(); ++i)
    {
        arr[i] = '*';
    }
    return arr;
}

int main() 
{
    vector<char> arr = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
    int k;
    printf("请输入k（0<k<10）");
    cin>>k;
    vector<char> result = update(arr, k);
    if (result.empty()) 
    {
        cout << "更新失败" << endl;
    }
    else 
    {
        cout << "更新后的数组: ";
        for (char c : result) 
        {
            cout << c;
        }
        cout << endl;
    }

    return 0;
}
