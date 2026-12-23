#include <bits/stdc++.h>
using namespace std;

class Book 
{
private:
    string title;
    string author;
    int pages;

public:
    Book(const string& title, const string& author, int pages)
        : title(title), author(author), pages(pages) 
    {}

    void display() const 
    {
        cout << "书名: " << title << endl;
        cout << "作者: " << author << endl;
        cout << "页数: " << pages << endl;
    }
};

int main() 
{
    string title, author;
    int pages;

    cout << "请输入书名: ";
    getline(cin, title);
    cout << "请输入作者: ";
    getline(cin, author);
    cout << "请输入页数: ";
    cin >> pages;

    Book book(title, author, pages);
    book.display();

    return 0;
}

