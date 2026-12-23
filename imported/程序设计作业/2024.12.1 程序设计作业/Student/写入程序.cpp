#include <bits/stdc++.h>
using namespace std;

struct Student
{
    int number;
    char name[50];
    float score[3];
    float average;
};

void calculateAverage(Student& student)
{
    student.average = (student.score[0] + student.score[1] + student.score[2]) / 3.0;
}

int main()
{
    Student students[3] = 
    {
        {1, "A", {85.5, 90.0, 88.0}},
        {2, "B", {78.0, 82.5, 80.0}},
        {3, "C", {92.0, 88.5, 91.0}} 
    };

    for (int i = 0; i < 3; ++i)
    {
        calculateAverage(students[i]);
    }

    ofstream outFile("students.dat", ios::binary);
    if (!outFile)
    {
        cerr << "无法打开输出文件" << endl;
        return 1;
    }

    outFile.write(reinterpret_cast<char*>(students), sizeof(students));
    outFile.close();

    cout << "学生数据已写入文件。" << endl;

    return 0;
}
