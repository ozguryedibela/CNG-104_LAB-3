#include<iostream>
using namespace std;

int func(int, int);

int main() {
	int x = 5, y = 10;
	cout << func(x, y);
	return 0;
}

int func(int x, int y) {
	return x + y;
}