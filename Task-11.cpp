#include<iostream>
using namespace std;

int add(int x, int y) {
	return x + y;
}

int add(double x, double y) {
	return x + y;
}

int main() {
	int x = 5, y = 10;
	int a = 5.5, b = 6.6;

	cout << add(x, y) << endl << add(a, b);
	return 0;
}