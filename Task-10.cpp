#include<iostream>
using namespace std;

int max(int x, int y) {
	return (x > y) ? x : y;
}

float max(float x, float y) {
	return (x > y) ? x : y;
}

int main() {
	int x = 5, y = 10;
	float a = 5.5, b = 2.5;

	cout << max(x, y) << endl;
	cout << max(a, b);
	return 0;
}