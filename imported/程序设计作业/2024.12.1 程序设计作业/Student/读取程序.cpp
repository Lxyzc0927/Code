#include <bits/stdc++.h>
using namespace std;

struct Student
{
    int number;
    char name[50];
    float score[3];
    float average;
};

int main()
{
    ifstream inFile("students.dat", ios::binary);
    if (!inFile)
    {
        cerr << "无法打开输入文件" << endl;
        return 1;
    }

    Student student;
    while (inFile.read(reinterpret_cast<char*>(&student), sizeof(student)))
    {
        cout << "学号: " << student.number << endl;
        cout << "姓名: " << student.name << endl;
        cout << "成绩: " << student.score[0] << ", " << student.score[1] << ", " << student.score[2] << endl;
        cout << "平均成绩: " << student.average << endl;
        cout << "------------------------" << endl;
    }

    inFile.close();

    return 0;
}
