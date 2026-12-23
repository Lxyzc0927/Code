#include <bits/stdc++.h>
using namespace std;
void MainMenu() // 显示主菜单
{
    system("cls");  // 清屏
    cout << "----- Main Menu -----" << endl;
    cout << "1. File Operations" << endl;
    cout << "2. Exit" << endl;
    cout << "Select an option: ";
}
void FileMenu() // 显示二级菜单
{
    system("cls");  // 清屏
    cout << "----- File Operation Menu -----" << endl;
    cout << "1. Open File" << endl;
    cout << "2. Save File" << endl;
    cout << "3. Close File" << endl;
    cout << "4. Back to Main Menu" << endl;
    cout << "Select an option: ";
}
void handle() // 处理二级菜单的选择
{
    int fileChoice;
    while (true) 
    {
        FileMenu();  // 显示二级菜单
        cin >> fileChoice;
        switch (fileChoice) 
        {
        case 1:
            cout << "Opening File" << endl;
            system("pause"); 
            break;
        case 2:
            cout << "Saving File" << endl;
            system("pause"); 
            break;
        case 3:
            cout << "Closing File" << endl;
            system("pause");  
            break;
        case 4:
            return;  // 返回到主菜单
        default:
            cout << "Invalid option, please try again." << endl;
            system("pause"); 
        }
    }
}
int main() 
{
    int mainChoice;
    while (true) 
    {
        MainMenu();  // 显示主菜单
        cin >> mainChoice;
        switch (mainChoice) 
        {
        case 1:
            handle();  // 进入二级菜单
            break;
        case 2:
            cout << "Exiting program..." << endl;
            return 0;  // 退出程序
        default:
            cout << "Invalid option, please try again." << endl;
            system("pause");  
        }
    }
    return 0;
}
