#include <bits/stdc++.h>
using namespace std;

struct StuInfo 
{
    int id;
    string name;
    int english;
    int politics;
    int math;
    int major;
    int total;
    char status;
};

void Cal_Mark(StuInfo& student) 
{
    student.total = student.english + student.politics + student.math + student.major;
    if (student.english >= 50 && student.politics >= 50 && student.math >= 90 && student.major >= 90 && student.total >= 350) 
    {
        student.status = 'P';
    }
    else 
    {
        student.status = 'F';
    }
}

void SelectionSort(vector<StuInfo>& students)
{
    int n = students.size();
    for (int i = 0; i < n - 1; ++i)
    {
        int maxIdx = i;
        for (int j = i + 1; j < n; ++j) 
        {
            if (students[j].total > students[maxIdx].total) 
            {
                maxIdx = j;
            }
        }
        if (maxIdx != i) 
        {
            swap(students[i], students[maxIdx]);
        }
    }
}

int main()
{
    vector<StuInfo> students(5);
    for (int i = 0; i < 5; ++i) 
    {
        cout << "请输入考生 " << i + 1 << " 的考号、姓名、外语、政治、数学和专业课成绩：" << endl;
        cin >> students[i].id >> students[i].name >> students[i].english >> students[i].politics >> students[i].math >> students[i].major;
        Cal_Mark(students[i]);
    }

    SelectionSort(students);

    cout << "复试名单：" << endl;
    for (const auto& student : students) 
    {
        if (student.status == 'P') 
        {
            cout << "考号: " << student.id << ", 姓名: " << student.name << ", 总分: " << student.total << endl;
        }
    }

    return 0;
}
