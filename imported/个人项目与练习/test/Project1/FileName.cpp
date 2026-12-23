#include<iostream> 
using namespace std;
const float PI = 3.14f;
class MyException {
public:
	string message;
	MyException(string msg) :message(msg) {
	};
	float Div(int m, int n) {
		if (n == 0)
			throw MyException("Devided by 0.");
		return (float)m / n;
	}
};

float Area(float r) {
	try 
	{
		if (r < 0)
			throw(-1);
		cout << "Area calculated." << endl;
		return PI * r * r;
	}
	catch (int) {
		cout << "Int exception caught!" << endl;
		return -1;
	}
}

int main()
{
	float r = -1.0;
	MyException myException("");
	try
	{
		cout << "Start try Block" << endl;
		Area(r);
		cout << "End of Area Block" << endl;
		myException.Div(2, 0);
		cout << "End of Try Block" << endl;
	}
	catch (MyException& e) 
	{
		cout << "MyException caught!" << endl;
		cout << e.message << endl;
	}
	return 0;
}