#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	const int size = 4;
	int array[size][size];
	int transpose[size][size];
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			array[i][j] = rand() % 5 + 1;


		}
	}
	// display the matrix
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << array[i][j] << " ";

		}
		cout << endl;
	}
	// sum of spiral order
// sum of spiral order
	int left = 0;
	int right = size - 1;
	int top = 0;
	int bottom = size - 1;
	int spiralSum = 0;

	while (top <= bottom && left <= right) {

		
		for (int j = left; j <= right; j++)
			spiralSum += array[top][j];
		top++;

	
		for (int i = top; i <= bottom; i++)
			spiralSum += array[i][right];
		right--;

		
		if (top <= bottom) {
			for (int j = right; j >= left; j--)
				spiralSum += array[bottom][j];
			bottom--;
		}

		
		if (left <= right) {
			for (int i = bottom; i >= top; i--)
				spiralSum += array[i][left];
			left++;
		}
	}

	cout << "the spiral sum is" << spiralSum << endl;
	system("pause");
	return 0;
}