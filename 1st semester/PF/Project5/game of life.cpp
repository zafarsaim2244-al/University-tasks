#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	const int size = 10;
	bool generation[size][size];
	bool nextGeneration[size][size];
	int n;
	cout << "enter the number of generation" << endl;
	cin >> n;
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			generation[i][j] = rand() % 2;
			cout << "the cell is" << (generation[i][j] ? "1" : "0");

		}
		cout << endl;

	}
	// stimulation
	for (int gen = 2; gen <= n; gen++) {
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				int aliveNieghbour = 0;
				// count live neighbours
				for (int l = -1; l <= 1; l++) {
					for (int m = -1; m <= 1; m++) {
						if (l == 0 && m == 0)
							continue;

						int rowIndex = i + l;
						int columnIndex = j + m;
						if (rowIndex >= 0; rowIndex < size && columnIndex >= 0 && columnIndex < size) {
							if (generation[rowIndex][columnIndex]) {
								aliveNieghbour++;
							}
						}

					}
				}
					// apply the conditions
					if (generation[i][j] ) {
						if (aliveNieghbour == 2 || aliveNieghbour == 3) {
							nextGeneration[i][j] = true;
						}
						else {
							nextGeneration[i][j] = false;
						}
					}
					else {
						if (aliveNieghbour == 3) {
							nextGeneration[i][j] = true;
						}
					}
				}
			}
		}
	}
	// copy of generation
	for (int i=0;i<size;i++)
		for (int j = 0; j < size; j++) {
			generation[i][j] = nextGeneration[i][j];
		}
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout<<( generation[i][j]?"1":"0");
		}
		cout << endl;
	}
	system("pause");
	return 0;
}