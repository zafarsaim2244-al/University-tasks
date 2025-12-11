#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	const int size = 5;
	int arr[size];
	int key;
	int index;
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % 5 + 1;
		cout << arr[i] << " ";
	}
	cout << endl;
	// insertion sorting
	for (int i = 1; i < size; i++) {
		key = arr[i];
		index = i - 1;
		while (index >= 0 && key < arr[index]) {
			arr[index + 1] < arr[index];
			index--;

		}
		arr[index + 1] = key;

	}
	// display sorted array
	for (int i = 0; i < size; i++) {
		cout << arr[i] << "" /;

	}
	cout << endl;

	system("pause");
	return 0;
}
