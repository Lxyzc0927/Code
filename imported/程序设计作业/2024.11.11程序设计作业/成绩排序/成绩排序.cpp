#include <bits/stdc++.h>
using namespace std;

struct Student 
{
    string name; // 姓名
    int score = 0;   // 高考总分

    Student() = default;
};

void input(vector<Student>& s)   // 输入
{
    cout << "请输入20个学生的姓名和高考总分：" << endl;
    for (int i = 0; i < 20; ++i) 
    {
        Student student;
        cout << "学生" << i + 1 << "的姓名：";
        cin >> student.name;
        cout << "学生" << i + 1 << "的高考总分：";
        cin >> student.score;
        s.push_back(student);
    }
}


void sort(vector<Student>& s)   //排序
{
    sort(s.begin(), s.end(), [](const Student& a, const Student& b) 
        {
        return a.score > b.score; 
        }
    );
}

void display(const vector<Student>& s)    //显示
{
    cout << "学生信息：" << endl;
    for (const auto& student : s) 
    {
        cout << student.name << " - " << student.score << endl;
    }
}


int search(const vector<Student>& s, const string& name)    //查找
{
    for (int i = 0; i < s.size(); ++i) 
    {
        if (s[i].name == name) 
        {
            return i; 
        }
    }
    return -1;    //未找到
}

int main() 
{
    vector<Student> students;

    input(students);

    sort(students);

    display(students);

    string t;
    cout << "请输入要查找的学生姓名：";
    cin >> t;

    int index = search(students, t);
    if (index != -1) 
    {
        cout << "查找成功：" << students[index].name << " 的高考总分是 " << students[index].score << endl;
    }
    else 
    {
        cout << "查找失败：未找到该学生！" << endl;
    }

    return 0;
}
