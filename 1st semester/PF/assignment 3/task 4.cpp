#include<iostream>
using namespace std;
int main() {
	//hailstone sequence
	int num;
	int count = 1;
	cout << "enter a postive integer number" << endl;
	cin >> num;
	while (num != 1) {
		if (num % 2 == 1) {
			num = 3 * num + 1;

		}
		else {
			num = num / 2;
		}
		cout << num<< endl;
	//	cout << "enter a postive integer number" << endl;
		// >> num;
		count++;
	
	}
	cout << "you reach the 0 in number of iterations" << count << endl;
	system("pause");
	return 0;

}