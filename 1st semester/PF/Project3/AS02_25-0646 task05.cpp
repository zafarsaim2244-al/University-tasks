#include <iostream>
using namespace std;
int main() {
	char character;
	cout << "give  me a character(A-Z,a-z):" << endl;
	cin >> character;
	
		switch (character) {
		case 'A':
		case'E':
		case'I':
		case'O':
		case'U':
		case'a':
		case'e':
		case'i':
		case'o':
		case'u':
			cout << "this charactere" << character << " is a vowel" << endl;
			break;
		default:
			cout << "this chaarcter is constant" << endl;
		}
	
	system("pause");
	return 0;
}







	
