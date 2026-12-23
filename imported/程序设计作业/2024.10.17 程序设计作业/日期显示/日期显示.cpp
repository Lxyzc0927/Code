#include <bits/stdc++.h>
using namespace std;
static bool Leap(int year) // 判断闰年
{
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) 
    {
        return true; // 闰年
    }
    return false; // 平年
}
int days(int year, int month) // 计算给定月份的天数
{
    switch (month) 
    {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return Leap(year) ? 29 : 28;
    default:
        return 0; // 不应该发生
    }
}
void k(int year, int month, int day) // 输出明天的日期
{
    int a = days(year, month);// 获取当前月份的天数
    if (day < a) // 判断是否需要进位到下个月
    {
        day++;
    }
    else // 如果当前天数已达到本月最大值，进位到下个月
    { 
        day = 1;
        if (month == 12) // 如果当前月份是12月，则进位到下一年
        {  
            month = 1;
            year++;
        }
        else  // 否则，进位到下个月
        { 
            month++;
        }
    }
    cout << "明天的日期是: " << year << "-";
    if (month < 10) cout << "0"; // 补0
    cout << month << "-";
    if (day < 10) cout << "0"; // 补0
    cout << day << endl;
}

int main() {
    int year, month, day;
    cout << "请输入今天的日期: ";
    cin >> year >> month >> day;
    k(year, month, day);
    return 0;
}
