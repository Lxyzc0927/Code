#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream inFile("A.txt");
    ofstream outFile("B.txt");

    if (!inFile)
    {
        cerr << "无法打开输入文件 A.txt" << endl;
        return 1;
    }

    if (!outFile)
    {
        cerr << "无法打开输出文件 B.txt" << endl;
        return 1;
    }

    string line;
    while (getline(inFile, line))
    {
        outFile << line << endl;
    }

    inFile.close();
    outFile.close();

    cout << "文件复制完成。" << endl;

    return 0;
}
