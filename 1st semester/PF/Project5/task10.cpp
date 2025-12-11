#include<iostream>
using namespace std;
int main() {
	const int size = 6;
	int array[size];
	for (int i = 0; i < size; i++) {
		cin >> array[i];

	}
	int maxLength = 1;
	int currentLength = 1;
	int startIndex = 0;
	int currentStart = 0;
	for (int i = 0; i < size; i++) {
		if (array[i] > array[i - 1]) {
			currentLength++;
		}
		else {
			if (currentLength > maxLength) {
				maxLength = currentLength;
				startIndex = currentStart;
			}
			currentLength = 1;
			currentStart = i;
		}
	}
	if (currentLength > maxLength) {
		maxLength = currentLength;
		startIndex = currentStart;
	}
	cout << "\nLongest continuous increasing subsequence: ";
	for (int i = startIndex; i < startIndex + maxLength; i++) {
		cout << array[i] << " ";
	}
	cout << "\nLength: " << maxLength << endl;
	cout << "Starting index: " << startIndex << endl;
	cout << "Ending index: " << startIndex + maxLength - 1 << endl;
	system("pause");
	return 0;





























	system("pause");
	return 0;
}