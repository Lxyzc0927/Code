#include<bits/stdc++.h>
using namespace std;
static double k(int x)
{
	double y = 0;
	double sum = 1;
	for (int i = 1; i <= x; i++)
	{
		for (int t = 1; t <= i; t++)
		{
			sum *= t;
		}
		y += 1 / sum;
		sum = 1;
	}
	return y;
}
int main()
{
	int a;
	cin >> a;
	cout << fixed << setprecision(4);
	cout << k(a);
	return 0;
}