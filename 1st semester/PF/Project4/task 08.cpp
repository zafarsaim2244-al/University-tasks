#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	int result;
	srand(time(0));
	int secretNumber = rand() % 20 + 1;
	int guess;
	cout << "welcome to number guess game" << endl;
	cout << " i have selected a number between 1 and 20" << endl;
	cout << "player!enter your guess=" << endl;
	cin >> guess;
	if (guess > secretNumber) {
		result = 1;
	}
	else if (guess < secretNumber) {
		result = -1;
	}
	else {
		result = 0;
	}
	switch (result) {
		case 1:
			cout << "too high" << endl;
			break;
		case -1:
			cout << "too low" << endl;
			break;
		case 0:
			cout << "congratulation you guessed the right number" << endl;
			break;
	}
	system("pause");
	return 0;
		
}