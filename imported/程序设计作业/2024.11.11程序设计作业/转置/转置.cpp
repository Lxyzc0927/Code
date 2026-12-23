#include <bits/stdc++.h>
using namespace std;

void trans(vector<vector<int>>& matrix, int n) 
{
    for (int i = 0; i < n; ++i)
    {
        for (int j = i + 1; j < n; ++j)
        {
            swap(matrix[i][j], matrix[j][i]); 
        }
    }
}

int main() 
{
    int n;
    cout << "请输入矩阵的维度 n：";
    cin >> n;

    if (n < 1 || n > 6) 
    {
        cout << "错误：矩阵的维度必须在 1 到 6 之间！" << endl;
        return 1;
    }

    vector<vector<int>> matrix(n, vector<int>(n));
    cout << "请输入矩阵的元素（逐行输入，每行包含 " << n << " 个元素）：\n";
    for (int i = 0; i < n; ++i) 
    {
        for (int j = 0; j < n; ++j) 
        {
            cin >> matrix[i][j];
        }
    }

    trans(matrix, n);

    cout << "转置后的矩阵：" << endl;
    for (int i = 0; i < n; ++i) 
    {
        for (int j = 0; j < n; ++j) 
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
