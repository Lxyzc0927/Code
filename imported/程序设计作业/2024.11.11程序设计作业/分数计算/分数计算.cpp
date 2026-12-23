#include <bits/stdc++.h>
using namespace std;

struct F
{
    int num, den;   //num分子，den分母
    F(int n = 0, int d = 1) : num(n), den(d) { simplify(); }   //构造函数

    void simplify()       //约分函数z
    {
        int gcd_val = gcd(abs(num), abs(den));
        num /= gcd_val;
        den /= gcd_val;
        if (den < 0)   //确保分母为正
        {
            num = -num;
            den = -den;
        }
    }

    int gcd(int a, int b)
    {
        return b == 0 ? a : gcd(b, a % b);
    }

    //输入
    friend istream& operator>>(istream& in, F& frac)   
    {
        char s;
        in >> frac.num >> s >> frac.den;
        if (frac.den == 0) 
        {
            throw runtime_error("分母为0");
        }
        frac.simplify();
        return in;
    }

    //输出
    friend ostream& operator<<(ostream& out, const F& frac)   
    {
        out << frac.num << "/" << frac.den;
        return out;
    }

    //加法
    F operator+(const F& other) const 
    {
        return F(num * other.den + other.num * den, den * other.den);
    }

    //减法
    F operator-(const F& other) const 
    {
        return F(num * other.den - other.num * den, den * other.den);
    }

    //乘法
    F operator*(const F& other) const 
    {
        return F(num * other.num, den * other.den);
    }

    //除法
    F operator/(const F& other) const 
    {
        if (other.num == 0) 
        {
            throw runtime_error("分母为0");
        }
        return F(num * other.den, den * other.num);
    }

    F calculate(const F& other, char op) const         //四则运算处理
    {
        switch (op)
        {
            case '+': return *this + other;
            case '-': return *this - other;
            case '*': return *this * other;
            case '/': return *this / other;
            default: throw invalid_argument("无效的操作符");
        }
    }
};

int main()
{
    string input;
    cout << "输入：";
    getline(cin, input);

    istringstream iss(input);
    F frac1, frac2;
    char op;
    try
    {
        iss >> frac1 >> op >> frac2;
        F result = frac1.calculate(frac2, op);
        cout << input << "=" << result << endl;
    }
    catch (const invalid_argument& e)    //处理无效操作符
    {
        cout << "错误：" << e.what() << endl;
    }
    catch (const runtime_error& e)    //处理分母为0
    {
        cout << "错误：" << e.what() << endl;
    }

    return 0;
}
