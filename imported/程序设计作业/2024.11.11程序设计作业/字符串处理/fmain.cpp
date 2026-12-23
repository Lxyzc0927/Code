#include <iostream>
#include <string>
#include "fstring.h"
using namespace std;

static void MainMenu()
{
    cout << "主菜单：" << endl;
    cout << "1. 字符串处理" << endl;
    cout << "0. 退出程序" << endl;
    cout << "输入你的选择：";
}

// 显示字符串处理菜单
static void StringMenu()
{
    cout << "字符串处理菜单：" << endl;
    cout << "1. 删除字符" << endl;
    cout << "2. 反转字符串" << endl;
    cout << "0. 返回主菜单" << endl;
    cout << "输入你的选择：";
}

int main() 
{
    int mainChoice; // 主菜单选择
    int stringChoice; // 字符串处理菜单选择
    string input,result;
    char charToRemove;

    do 
    {
        MainMenu();
        cin >> mainChoice;

        switch (mainChoice) 
        {
        case 1: // 字符串处理
            do {
                StringMenu();
                cin >> stringChoice;

                switch (stringChoice) 
                {
                case 1: // 删除字符
                    cout << "请输入字符串：";
                    cin.ignore(); // 清除缓冲区
                    getline(cin, input);
                    cout << "请输入要删除的字符：";
                    cin >> charToRemove;
                    result = delchar(input, charToRemove);
                    cout << "删除字符后的字符串：" << result << endl;
                    break;

                case 2: // 反转字符串
                    cout << "请输入字符串：";
                    cin.ignore(); // 清除缓冲区
                    getline(cin, input);
                    result = strreverse(input);
                    cout << "反转后的字符串：" << result << endl;
                    break;

                case 0: // 返回主菜单
                    cout << "返回主菜单。" << endl;
                    break;

                default:
                    cout << "无效的选择，请重新输入！" << endl;
                }
            } while (stringChoice != 0);
            break;

        case 0: // 退出程序
            cout << "退出程序。" << endl;
            break;

        default:
            cout << "无效的选择，请重新输入！" << endl;
        }
    } while (mainChoice != 0);

    return 0;
}
