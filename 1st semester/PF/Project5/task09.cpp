#include<iostream>
using namespace std;
int main() {
	const int size = 6;
	int array[size];
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
	int uniqueCount = size;
	for (int i = 0; i < uniqueCount; i++) {
		for (int j = i + 1; j < uniqueCount; j++) {
			if (array[i] == array[ j]) {
				for (int k = j; k < uniqueCount - 1; k++) {
					array[k] = array[k + 1];
				}
				uniqueCount--;

			}
		}
	}
	cout << "the array after removing the duplicate number" << endl;
	for (int i = 0; i < uniqueCount; i++) {
		cout << array[i] << " "<<endl;
	}

	system("pause");
	return 0;
}