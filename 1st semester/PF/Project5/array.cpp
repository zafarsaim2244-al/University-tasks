#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	const int size = 5;
	int arr[size];
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % 5 + 1;
		cout << arr[i] << " ";
	}
	cout << endl;
		//inserrion of array
		for (int i = 1; i < size; i++) {
			for (int j = i; j > 0; j--) {
				if (arr[j] < arr[j - 1]) {
					swap(arr[j], arr[j - 1]);
				}
				else {
					break;
				}
			}
		

		
	}

	// display sorted array
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;


	system("pause");
		return 0;
}