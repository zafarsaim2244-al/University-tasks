#include<iostream>
using namespace std;
int main() {
	int n;
	cout << "enter a number to which we find the prime number bteween 1 and 1000" << endl;
	cin >> n;
	const int size = 1000;
	int isPrime[size] = {0};
	//bool prime=false ;
	
	

	//earnthoseus algorithm
	for (int i = 2; i*i<=n; i++) {// we marked all the squares

		if (isPrime[i]==0) {
			for (int j = i * i; j <= size; j+=i) {// because we wanna find the multiple of 0 AND WE jump 
				isPrime[j] = 1;//  make it a composite number
			}
		}
	}
	cout << "\t\t the prime number seies to n is\t\t" << endl;
	int sum = 0;
	for (int i = 2; i <= n; i++) {
		if (isPrime[i] == 0) {
			sum += i;
			cout << ":" << i;
		}
	}

	cout << endl;7
	cout << "the sum of prime number" << sum << endl;
	system("pause");
	return 0;
}