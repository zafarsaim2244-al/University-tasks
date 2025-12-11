#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	int attempts = 1;
	bool isWin= false;
	int gussedNum;
	cout << "guess a number" << endl;
	cin >> gussedNum;
	int winningNumber = rand() % 100;
	while (!isWin && attempts <= 7) {
			if (gussedNum > winningNumber) {
				cout << "you gussed a very high number " << endl;
				cout << "guess a number" << endl;
				cin >> gussedNum;
				attempts++;
			}
			else if (gussedNum < winningNumber) {
				cout << "you gussed a very small number" << endl; cout << "guess a number" << endl;
				cin >> gussedNum;
				attempts++;
			}
			else {
				cout << " congratulations ! you entered the right number" << endl;
				isWin = true;

		}  
		
	}
	if ( !isWin) {
		cout << "you lose the game ,and now you are out of attempts" << endl;
	}
	system("pause");
	return 0;
}