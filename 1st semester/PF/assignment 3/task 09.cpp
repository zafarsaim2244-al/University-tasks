#include<iostream>
using namespace std;
int main() {
	int rows;
	cout << "enter the number of rows:" << endl;
	cin >> rows;
	int columns;
	cout << "enter the number of columns:" << endl;
	cin >> columns;
	for (int i = 1; i < rows; i++) {
		for (int j = i; j <= columns; j++) {
			cout << " ";

		}
		for (int k = 1; k < i; k++) {
			cout << " ";
		}for (int l = 1; l <= i; l++) {
			cout << "*";
		}
		
		cout << endl;
	}
	for (int i = 1; i <= rows; i++) {
		for (int j = 1; j <= i; j++) {
			cout << " ";

		}
		for (int k = i; k <columns; k++) {
			cout << " ";
		} for (int l = i; l <=columns; l++) {
			cout << "*";
		}
		
		cout << endl;
	}
	system("pause");
		return 0;
}