#include <bits/stdc++.h>
using namespace std;

class Library
{
private:
    static int bookCount;

public:
    Library(int count)
    {
        bookCount=count;
    }

    static void addBooks(int count)
    {
        bookCount+=count;
    }

    static void removeBooks(int count)
    {
        if (bookCount>=count)
            bookCount-=count;
        else
            bookCount=0;
    }

    static int getBookCount()
    {
        return bookCount;
    }
};

int Library::bookCount=0;

int main()
{
    Library lib(0);

    int count;

    cout << "请输入要增加的图书数量: ";
    cin >> count;
    Library::addBooks(count);
    cout << "增加图书数量: " << count << "本，当前总数: " << Library::getBookCount() << "本" << endl;

    cout << "请输入要减少的图书数量: ";
    cin >> count;
    Library::removeBooks(count);
    cout << "减少图书数量: " << count << "本，当前总数: " << Library::getBookCount() << "本" << endl;

    cout << "当前图书数量: " << Library::getBookCount() << "本" << endl;

    return 0;
}
