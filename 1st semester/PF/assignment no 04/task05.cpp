#include<iostream>
#include<iomanip>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	// rotateable array
	srand(static_cast<unsigned int>(time(0)));
	const int size = 5;
	int rotatArray[size][size];
	int d1, d2;
	char rotateArray;// y for yes and no
	
	
	for (int r= 0; r < size; r++) {
		for (int c = 0; c < size;c++) {
			rotatArray[r][c] = rand() % 89 + 11;
			
			}
		}
		

	
// display the primary and secondary diagonal
cout << "the primary diagonal are" << endl;
for(int r=0;r<size;r++){
	 d1 = rotatArray[r][r];
	//int d2 = rotatArray[r][size - 1 - r];// for secondary diagonal if (r+c=size-1)
	cout << d1 << " ";
	
	}
cout << endl;
cout << "the secondary diagonal are" << endl;
		  for (int r = 0; r < size; r++) {
			  d2 = rotatArray[r][size - 1 - r];
			  cout << d2 << " ";
		  }
		  cout << endl;
		  // for rotating the array
		  cout << "do you want to continue Y for yes and N for no " << endl;
		  cin >> rotateArray;

		  while (rotateArray != 'n' && rotateArray != 'N') {// we use the senital control looop
			  cout << "\t \t  the original array for rotation\t  \t" << endl;
			  for (int r = 0; r < size; r++) {
				  for (int c = 0; c < size; c++) {
					  cout << setw(7) << rotatArray[r][c] << " ";
				  }
				  cout << endl;
			  }





			  int index;
			  int count;
			  char direction;
			  char type;// it determines whether it a row or column
			  cout << "enter the type r for row ,c for column,d1 for primary diagonal,d2 for secondary diagonal" << endl;
			  cin >> type;
			  cout << "enter the index" << endl;
			  cin >> index;

			  cout << "enter the direction(f for forward and b for backward" << endl;
			  cin >> direction;
			  cout << "enter the count less than size" << endl;
			  cin >> count;
			  int temp[size];
			  if (type == 'r') {
				  int r = index;
				  for (int i = 0; i < size; i++) {
					  temp[i] = rotatArray[r][i];
				  }
				  // for the new position
				  for (int i = 0; i < size; i++) {
					  int newPostion;
					  if (direction == 'f' || direction == 'F') {
						  newPostion = (i + count) % size;

					  }
					  else {
						  newPostion = (i - count + size) % size;
					  }
					  rotatArray[r][newPostion] = temp[i];
				  }

			  }

			  if (type == 'c') {
				  int c = index;
				  for (int i = 0; i < size; i++) {
					  temp[i] = rotatArray[i][c];
				  }
				  for (int i = 0; i < size; i++) {
					  int newPostion;
					  if (direction == 'f' || direction == 'F') {
						  newPostion = (i + count) % size;
					  }
					  else {
						  newPostion = (i - count + size) % size;
					  }
					  rotatArray[newPostion][c] = temp[i];
				  }
			  }
			  if (type == 'd' && index == 1) {
				  for (int i = 0; i < size; i++) {
					  temp[i] = rotatArray[i][i];
				  }
				  for (int i = 0; i < size; i++) {
					  int newPostion;
					  if (direction == 'f' || direction == 'F') {
						  newPostion = (i + count) % size;
					  }
					  else {
						  newPostion = (i - count + size) % size;
					  }
					  rotatArray[newPostion][newPostion] = temp[i];
				  }
			  }

			  if (type == 'd' && index == 2) {
				  for (int i = 0; i < size; i++) {
					  temp[i] = rotatArray[i][size-1-i];
				  }
				  for (int i = 0; i < size; i++) {
					  int newPostion;
					  if (direction == 'f' || direction == 'F') {
						  newPostion = (i + count) % size;
					  }
					  else {
						  newPostion = (i - count + size) % size;
					  }
					  rotatArray[newPostion][size-1-newPostion] = temp[i];
				  }
			  }
			  cout << "do you want to continue Y for yes and N for no " << endl;
			  cin >> rotateArray;


		  }

		  system("pause");
		  return 0;

		  }