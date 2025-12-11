#include <iostream>
//#include<cmath>
using namespace std;

int main() {
	int choice;
	int factorial, factorial1, factorial2, fact1, fact2, fact3;
	int permutation, combination;
	cout << "enter your choice /1 for factorial /2 for power/3 for permutation/4 for combination " << endl;
	cin >> choice;
	int n;
	cout << "enter the   postive integer number n" << endl;
	cin >> n;
	int r;
	cout <<"enter the number r" << endl;
	cin >> r;
	if (r > n) {
		cout << "r should not be greater than n" << endl;
		return 0;
	 }
	switch (choice) {
	case 1:
		cout << "enter the   postive integer number n" << endl;
		cin >> n;

		 factorial=1;
		for (int i = 1; i <= n; i++) {
			factorial = factorial * i;
			cout << "factorial" << factorial << endl;
		
		}
		if (n ==0) {
			factorial = 1;
		}
		break;
	case 2:
		cout << "enter the   postive integer number n" << endl;
		cin >> n;
		int power;
		cout << "enter the power" << endl;
		cin >> power;
		int result;
		for (int i = 1; i < power; i++) {

		}
	
		cout << result << endl;
		if (power ==0) {
			result = 1;
		}
		break;
	case 3:
		cout << "enter the   postive integer number n" << endl;
		cin >> n;
		cout << "enter the number r" << endl;
		cin >> r;
		 factorial1=1;
		factorial2=1;
		for (int i = 1; i <= n; i++) {
			factorial1 = factorial1 * i;
			//cout << factorial1 << endl;

		}
		if (n ==0) {
			factorial1 = 1;
		}
		for (int j = 1; j <= n-r; j++) {
			factorial2 = factorial2 * j;
			//cout << factorial2 << endl;
		}
		// for finding permuatation
		 permutation = factorial1 / factorial2;
		cout << "permuatation"<<permutation << endl;
		break;
	case 4:
		//cout << "enter the   postive integer number n" << endl;
	//cin >> n;
		//cout << "enter the number r" << endl;
		//cin >> r;
		 fact1=1;
		 fact2=1;
		 fact3=1;
		for (int i = 1; i <= n; i++) {
			fact1 = fact1 * i;

		}

		for (int j = 1; j <= r; j++) {
			fact2 = fact2 * j;

		}
		if (fact1 == 0) {
			fact1 = 1;
		}
		for (int k = 1; k <= n - r; k++) {
			fact3 = fact3 * k;
		}
		// to find the combination
	 combination = fact1 / (fact2 * fact3);
		cout << "combination" << combination << endl;

	}
	system("pause");
	return 0;
}