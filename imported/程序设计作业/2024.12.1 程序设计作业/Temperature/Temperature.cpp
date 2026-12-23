#include <bits/stdc++.h>
using namespace std;

class Temperature
{
private:
    double celsius;

public:
    Temperature(double c) : celsius(c) {}

    double getCelsius() const
    {
        return celsius;
    }

    double toFahrenheit() const
    {
        return (celsius * 9.0 / 5.0) + 32.0;
    }
};

int main()
{
    double celsius;
    cout << "ÇëÊäÈëÉãÊÏÎÂ¶È: ";
    cin >> celsius;

    Temperature t(celsius);
    cout << "ÉãÊÏÎÂ¶È: " << t.getCelsius() << "¡ãC" << endl;
    cout << "»ªÊÏÎÂ¶È: " << t.toFahrenheit() << "¡ãF" << endl;

    return 0;
}

