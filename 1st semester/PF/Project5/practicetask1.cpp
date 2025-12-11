#include<iostream>
using namespace std;
int main() {
	int num;
	cout << "enter an integer=" << endl;
	cin >> num;
	int factorial = 1;
	int count = 1;
	while (count<= num){
		factorial = factorial * count;
		count = count + 1;
		

	
	}
	cout << "factorial of" << num << "is " << factorial << endl;
	system("pause");
		return 0;

}