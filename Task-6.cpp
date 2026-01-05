#include<iostream>
using namespace std;

void func(int& x) {
	x = 15;
}

int main() {
	int y = 5;
	cout << "Our number before calling function: " << y << endl;
	func(y);
	cout << "Our number after calling function: " << y << endl;
	return 0;
}