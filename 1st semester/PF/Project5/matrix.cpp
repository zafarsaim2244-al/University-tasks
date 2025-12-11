#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	const int size = 5;
	int arr[size][size];
	//cout << "matrix" << endl;
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			arr[i][j] = rand() % 5 + 1;
			//cout << arr[i][j] << "\t";
		}
	}
	cout << "matrix" << endl;
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << arr[i][j] << "\t";
		}
		cout << endl;
	}
	

	system("pause");
	return 0;
}