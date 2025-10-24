#include <iostream>
using namespace std;

class Point
{
	int x;
	int y;
public:
	Point() { x = y = 0; }
	Point(int a, int b) { x = a, y = b; }
	void Init(int a, int b) { x = a, y = b; }

	int GetX() { return x; }
	int GetY() { return y; }
	Point operator+(Point& b)
	{
		Point rez(x + b.x, y + b.y);
		return rez;
	}
	Point operator-(Point& b)
	{
		Point rez(x - b.x, y - b.y);
		return rez;
	}
};

ostream& operator<<(ostream& os, Point& obj)
{
	os << obj.GetX() << "\t" << obj.GetY() << endl;
	return os;
}

template<class T>
void Print(T a)
{
	cout << a << endl;
}

template<class T>
T Sum(T a, T b)
{
	return a + b;
}

template<class T>
T Min(T a, T b)
{
	return a - b;
}

int main()
{
	Point obj1(10, 20), obj2(1, 2);
	Print(obj1);// интеграция своего типа в шаблон

	int a = Sum(1, 2);
	Point rez = Sum(obj1, obj2);
	cout << rez << endl;

	rez = Min(obj1, obj2);
	cout << rez << endl;
}