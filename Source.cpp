#include <iostream>
using namespace std;

class Drib {
private:
	int a;
	int b;
public:
	void SetB(int x) {
		if (x == 0)cout << "b can't equal 0" << endl;
		else b = x;
	}
	void SetA(int _a) { a = _a; }
	void Input() {
		cout << "Type a: ";
		cin >> a;
		cout << "Type b: ";
		int x;
		cin >> x;
		SetB(x);

	}
	void DefPrint() {
		cout << a << "/" << b;
	}

	bool IsInt() {
		Short();
		if (b == 1) return true;
		else return false;
	}
	void IntPrint() {
		if (IsInt()) {
			DefPrint();
			cout << " = " << a;
		}
		else DefPrint();
	}
	void Abs() {
		if (a < 0) a = -a;
		if (b < 0) b = -b;
	}
	void Short() {
		for (int i = a; i >= sqrt(a); i--)
		{
			if (a % i == 0 and b % i == 0) {
				a = a / i;
				b = b / i;
			}
		}
	}
	Drib Plus(Drib another) {
		Drib out;
		out.SetA(a * another.b + another.a * b );
		out.SetB(b * another.b);
		return out;
	}
	Drib Minus(Drib another) {
		Drib out;
		out.SetA(a * another.b - another.a * b);
		out.SetB(b * another.b);
		return out;
	}
	Drib Multiply(Drib another) {
		Drib out;
		out.SetA(a * another.a);
		out.SetB(b * another.b);
		return out;
	}
	Drib Divide(Drib another) {
		Drib out;
		out.SetA(a * another.b);
		out.SetB(b * another.a);
		return out;
	}
};

int main() {
/*	Drib t1;
	t1.Input();
	Drib t2;
	t2.Input();
	Drib sum = t1.Divide(t2);
	sum.Print();*/
	Drib t;
	t.SetA(4);
	t.SetB(2);
	t.Short();
	t.IntPrint();
}