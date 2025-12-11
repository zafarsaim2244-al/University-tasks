#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
#include<string>
// ifstream is derived from the fstream(as f stream is used to read and write )
// and ofstream is derived from the fstream
// two ways of open a file 
// a constructor
// using the member function open the class
// ifstream is used to read  from files(input)
// of stream is used to write in files ()
using namespace std;
int main() {
	cout << "testing" << endl;
	char word;
	cout << "write your name" << endl;
	///	ofstream file1("saimm.txt",ios::app);
	//file1.open("saim.txt");
	 //file1.open("text2.txt");you have to  make the ofstream file 2 because it does not makeit 
		// open the file this is made in the

		//file1 << "hello this is a file \n";// 
		//file1<< "C++ is file handling\n";
		//file1 << "saim is gonna make preparation for pannel discussion";
		//file1 << name << ".... my file /n" << endl;
		//file1.close();
	string line;
	ofstream fwrite("saimmm.txt", ios::app);
	ifstream fread("data.txt");
	fread >> line;
	//getline(fread, line);
	while (!fread.eof()) {
		getline(fread, line);
		cout << line;
	}

	cout << line;



	fread.close();
	//fwrite.close();


	system("pause");
	return 0;
}
