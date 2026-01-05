#include<iostream>
using namespace std;

int add(int x, int y) {
	return x + y;
}

int add(double  x, double y) {
	return x + y;
}

int main() {
	int x = 5, y = 10;
	double a = 5.5, b = 6.5;
	cout << add(x, y) << endl;
	cout << add(a, b);

	return 0;
}