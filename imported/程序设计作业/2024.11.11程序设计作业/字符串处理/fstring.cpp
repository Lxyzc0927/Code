#include <string>
#include "fstring.h"
using namespace std;

string delchar(const string& s, char c) 
{
    string result;
    for (char ch : s) 
    {
        if (ch != c) 
        {
            result += ch; // 保留非目标字符
        }
    }
    return result;
}

string strreverse(const string& s) 
{
    string result = s;
    size_t n = result.size(); 
    for (size_t i = 0; i < n / 2; ++i) 
    {
        swap(result[i], result[n - i - 1]); // 交换两端字符
    }
    return result;
}
