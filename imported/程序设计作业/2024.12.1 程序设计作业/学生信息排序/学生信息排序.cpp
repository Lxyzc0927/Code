#include <bits/stdc++.h>
using namespace std;

struct Student 
{
    string name;
    int score;
};

void sort(Student* students, int n) 
{
    sort(students, students + n, [](const Student& a, const Student& b) 
        {
        if (a.score != b.score) 
        {
            return a.score > b.score;
        }
        else 
        {
            return a.name < b.name;
        }
        });
}

int main() 
{
    int n = 5;
    Student* students = new Student[n];

    cout << "请输入5个学生的姓名和成绩：" << endl;
    for (int i = 0; i < n; ++i)
    {
        cin >> students[i].name >> students[i].score;
    }

    sort(students, n);

    cout << "排序后的学生信息：" << endl;
    for (int i = 0; i < n; ++i) 
    {
        cout << "姓名: " << students[i].name << ", 成绩: " << students[i].score << endl;
    }

    delete[] students;
    return 0;
}

