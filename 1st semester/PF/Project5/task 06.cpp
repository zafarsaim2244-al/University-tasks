#include<iostream>
//#include <cmath>

using namespace std;
int main() {
	int r;

	cout << "enter the radius of circle:" << endl;
	cin >> r;
	int ceneterX;
	int ceneterY;
	for (int i = 1; i <= 2 * r; i++) {
		for (int j = 1; j <= 2 * r; j++) {
			int x = j - r;
			int y = r - i;
			if (x*x+y*y>r*r) {
				cout << "*";
			}
			else {
				cout << " ";
			}
		}
		cout << endl;
	}
	system("pause");
	return 0;
}