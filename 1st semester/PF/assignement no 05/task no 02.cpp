#include<iostream>
#include<fstream>
using namespace std;
const int size = 100;
void readMatrix(const string& filename, int a[][100], int& H, int& W);
void rotate90(const int in[][100], int out[][100], int H, int W);
void flipHorizontal(int a[][100], int H, int W);
void binarize(int a[][100], int H, int W, int threshold);
void smooth(int in[][100], int out[][100], int H, int W);
void writeMatrix(const string& filename, int a[][100], int H, int W);



int main() {
	// matrix image utlities
	const int size = 100;
	int img[size][size];
	int temp[size][size];
	int H, W;
	readMatrix("image.txt", img, H, W);
	int choice;
	cout << "what's your choice" << endl;
	do {
		cout << "/n----------Image Menu---------\n " << endl;
		cout << "1:  ------ROTATE 90--------" << endl;
		cout << "2:----------FLIP HORIZONTALLY_________" << endl;
		cout << "3:------BINARIZE-------" << endl;
		cout << "4:---------------SMOOTH----------- " << endl;
		cout << "5:exit" << endl;
		cin >> choice;

		if (choice == 1) {
			rotate90(img, temp, H, W);
			int newH = H;
			int newW = W;
			for (int i = 0; i < newH; i++) {
				for (int j = 0; j < newW; j++) {
					img[i][j] = temp[i][j];
					H = newH;
					W = newW;
					writeMatrix("rotated.txt", img, H, W);
					cout << "saved as roated.txt" << endl;

				}
			}
		}
		else if (choice == 2) {
			flipHorizontal(img, H, W);
			writeMatrix("flipped.txt", img, H, W);
			cout << "Saved as flipped.txt\n";
		}
		else if (choice == 3) {
			int T;
			cout << "enter your threshold" << endl;
			cin >> T;



			binarize(img, H, W, T);
			writeMatrix("binarized.txt", img, H, W);
			cout << "Saved as binarized.txt\n";
		}
		else if (choice == 4) {
			smooth(img, temp, H, W);
			for (int i = 0; i < H; i++) {
				for (int j = 0; j < W; j++) {
					img[i][j] = temp[i][j];



				}
			}
			writeMatrix("smoothed.txt", img, H, W);
			cout << "saved as smoothed.txt" << endl;
		}

	}
		while (choice != 5);

	





	

























	system("pause");
	return 0;
}
void readMatrix(const string& filename , int a[][100],int &H,int &W) {
	ifstream fileread(filename);
	fileread >> H >> W;
	for (int i = 0; i < H; i++) {
		for (int j = 0; j < W; j++) {
			fileread >> a[i][j];
		}
	}

}
void writeMatrix(const string& filename, int a[][100], int H, int W) {
	ofstream  fileWrite(filename);
	fileWrite << H << " " << W;
	for (int i = 0; i < H; i++) {
		for (int j = 0; j < W; j++) {
			fileWrite << a[i][j] << " ";
		}
		fileWrite << endl;
	}


}
void rotate90(const int in[][100], int out[][100], int H, int W) {
	// new column =[j][size means the H and -1-i]
	for (int i = 0; i < H; i++) {
		for (int j = 0; j < W; j++) {
			out[j][H - 1 - i] = in[i][j];// making it to rotate
		}
	}
}
	void flipHorizontal(int a[][100], int H, int W) {
		// just usinng swapping for it
		for (int i = 0; i < H; i++) {
			for (int j = 0; j < W / 2; j++) {// half swapping is done makes the array to flip
				int temp = a[i][j];
				a[i][j] = a[i][W - 1 - j];
				a[i][W - 1 - j] = temp;
			}
		}
	}


	void binarize(int a[][100], int H, int W, int threshold) {
		for (int i = 0; i < H; i++) {
			for (int j = 0; j < W; j++) {
				a[i][j] = (a[i][j] >= threshold ? 1 : 0);
			}
		}
	}
	void smooth(int in[][100], int out[][100], int H, int W) {
		for (int i = 0; i < H; i++) {
			for (int j = 0; j < W; j++) {
				int sum = 0;
				int count = 0;
				for (int k = -1; k <= 1; k++) {
					for (int l = -1; l <= 1; l++) {
						int di = i + k;
						int dj = j + l;
						// for boundary checking
						if (di >= 0 && di < H && dj >= 0 && dj < W) {
							sum += in[di][dj];
							count++;
						}
					}
				}
				out[i][j] = sum / count;// average
			}
		}
	}