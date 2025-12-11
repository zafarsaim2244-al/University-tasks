#include <iostream>
using namespace std;
int main() {
	int height;
	int width;
	cout << "enter  the height:" << endl;
	cin >> height;
	cout << "enter the width" << endl;
	cin >> width;
	for (int i = 1; i <= height; i++) {
		for (int j = width; j <= i; j++) {
			cout << " ";
		}
		for (int k = width; k <= i;k++) {
			cout << "*";
		}
		for (int l = i; l <= width; l++) {
			cout << "*";
		 }
		cout << endl;
	}
	system("pause");
	return 0;

}