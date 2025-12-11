#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	// findig the row sum  of array of two dimensional
	srand(static_cast<unsigned int>(time(0)));
	int sumColumn = 0;
	int sumRow = 0;

	const int size = 6;
	int arr[size][size];
	int transpose[size][size];
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			arr[i][j] = rand() % 6;
			transpose[j][i] = arr[i][j];
		}
	}
	for (int i = 0; i < size; i++) {
		sumRow = 0;
		for (int j = 0; j < size; j++) {
			sumRow += arr[i][j];
			cout << arr[i][j] << " ";
		}
		cout << " the row sum is =" << sumRow << endl;

	}
	// finding  the column sum
	for (int j = 0; j < size; j++) {
		sumColumn = 0;
		for (int i = 0; i < size; i++) {
			sumColumn += arr[i][j];
			cout << arr[i][j] << endl;
		}
		cout << "your column sum is " << sumColumn << endl;
	}
	// finding the transpose
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << transpose[j][i] << " ";
		}
		cout << endl;
	}


	system("pause");
	return 0;
}

