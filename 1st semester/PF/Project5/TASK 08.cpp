#include <iostream>
using namespace std;
int main() {
	for (int i = 1; i <= 4; i++) {
		for (int j = 1; j <i ; j++) {
			cout << " ";
		}
		for (char ch = 64+i; ch <= 69; ch++)
		{
			cout << ch;
			//ch++;.
		}
		cout << endl;
			
	}
	
	system("pause");
	return 0;
}