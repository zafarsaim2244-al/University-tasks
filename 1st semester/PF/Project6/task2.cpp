#include <iostream>
#include<iomanip>
using namespace std;
void inputBooks(char books[], int N);
void sorting(char books[], int N);
void displaySorting(char books[], int N);
int main() {
// library book sorting system
	const int size = 10000;
	char books[size] = { '0' };
	int N=10;
	inputBooks(books, N);
	sorting(books, N);
	displaySorting(books, N);





	system("pause");
	return 0;
}
void inputBooks(char books[], int N) {
	cout << "enter the number of books" << endl;
	cin >> N;
	for (int i = 0; i < N; i++) {
		cout << "enter the title of book" << endl;
		cin >> books[i];
		string choice;
		cout << "do you wanna enter more books" << endl;
		cin >> choice;
		if (choice == "yes" || choice == "YES") {
			continue;
		}
		else {
			break;
		}
	}
}
void sorting(char books[], int N) {
	for (int i = 0; i < N; i++) {
		int key = books[i];
		int LOC = i - 1;
		while (LOC >= 0 && key < books[LOC]) {
			books[LOC + 1] = books[LOC];
			LOC--;

		}
		books[LOC + 1] = key;
	}
}
void displaySorting(char books[], int N) {
	cout << "the sorted array is" << endl;
	for (int i = 0; i < N; i++) {
		cout << books[i] << " ";
	}
	cout << endl;
}