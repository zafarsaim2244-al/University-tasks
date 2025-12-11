#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	// designing game of life
	srand(static_cast<unsigned int>(time(0)));
	const int size = 10;
	bool generation1[size][size];
	bool nextGeneration[size][size];
	int n;// n will gives us the number of generation
	cout << "enter the number of generation" << endl;
	cin >> n;

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			generation1[i][j] = rand() % 2;// we built the generation1 and there 0 represents the dead celland 1 represents the alive cell
	}
	}
	// now we  display the first generation
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << "the generation1 is " <<( generation1[i][j]?"1":"0 ");//to check the alive and dead cells
			
		}
	}
	// stimulation of genertion
	cout << "-------------------------------\n";
	for (int gen = 2; gen <= n; gen++) {
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				int aliveNeighbours = 0;
				for (int l = -1;l <= 1; l++) {// when alive cells turns to dead then we convert it into -1
					for (int m = -1; m <= 1; m++) {
						if (l == 0 && m == 0) {
							continue;// when 0 came then loop moves to for loop for neighbour genertion
						}
						int rowIndex = i + l;// checking the neighbours
						int cloumnIndex = j + m;

						if (rowIndex >=0 && rowIndex < size && cloumnIndex>=0 && cloumnIndex < size) {
							if(generation1[rowIndex][cloumnIndex]) // the neighbour exists
							aliveNeighbours++;
						}
					}
				}

				// condition with respect to neighbourss
				if (generation1[i][j]==true) {
					if (aliveNeighbours == 2 || aliveNeighbours == 3) {
						nextGeneration[i][j] = true;
					} 
					else {
						nextGeneration[i][j] = false;
					}
				}
				else {
					if (aliveNeighbours == 3) {
						nextGeneration[i][j] = true;
					}
					else {
						nextGeneration[i][j] = false;
					}
				}
			}
		 }
		// copy of the next generation
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				generation1[i][j] = nextGeneration[i][j];
			}
		}
			cout << "the generation number" << gen << "\n";
			for (int i = 0; i < size; i++) {
				for (int j = 0; j < size; j++) {
					cout << (generation1[i][j] ? "1" : "0");
				}
				cout << endl;
			}
		cout << "------------------------------\n";

	}

	system("pause");
	return 0;
}