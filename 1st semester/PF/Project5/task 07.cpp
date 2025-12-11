#include<iostream>
using namespace std;
int main() {
	int n;
	cout << "enter the number from 1 to a number  where you wanna print the series" << endl;
	cin >> n;
	for (int i = 2; i <= n; i++) {
		bool isPrime = true;
		for (int j = 2; j * j <= i; j++) {
			if (n % j == 0) {
				isPrime = false;
				break;
			}
		}
		if (isPrime) {
			cout << i<< " ";
		}
		cout << endl;
	}
	system("pause");
	return 0;
}