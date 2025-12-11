#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	// symmetric array
	srand(static_cast<unsigned int>(time(0)));
	const int size = 5;
	bool rowsSymmetry = false;
	bool columnSymmetry = false;
	int array[size][size];
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			array[i][j] = rand() % 5 + 1;
		}

		}
		// display matrix
	cout << "matrix" << endl;
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				cout << array[i][j] << "\t";
			}
			cout << endl;
		}
	// rows palindrome
		for (int i = 0; i < size; i++) {
			bool symmetricFound = true;
			for (int j = 0; j < size/2; j++) {
				if (array[i][j] != array[i][size - 1 - j]) {
					symmetricFound = false;
					break;
				}
				
					
				
			}
			if (symmetricFound) {
				cout<<"symmetric rows are" << i << " ";
				rowsSymmetry = true;
			}
			
			
		}
		cout << endl;

		if (!rowsSymmetry) {
			cout << "no row symmetry is found" << endl;
		}
		// columns plandrome
		for (int j= 0; j < size; j++) {
			bool symmetryFound = true;
			for (int i = 0; i < size/2; i++) {
				if (array[i][j] != array[size - 1 - i][j]) {
					symmetryFound = false;
					break;
				}
				
			}
			if (symmetryFound) {
				cout <<"symmetric columns are" << j << " ";
				columnSymmetry = true;
			}
			
		}
		cout << endl;




		if (!columnSymmetry) {
			cout << "no  column symmetry is found" << endl;
		}

	system("pause");
	return 0;

}