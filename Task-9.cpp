#include<iostream>
using namespace std;

int func(int x, int y) {
	return x + y;
}

int main() {
	int x = 5, y = 10;

	int func(int x, int y); {
		return x + y;
	}

	cout << func(x, y);
}