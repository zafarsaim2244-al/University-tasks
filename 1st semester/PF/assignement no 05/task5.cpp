#include <iostream>
using namespace std;
string removeDuplicate(string word);
int main() {
	string words;
	cout << "enter your words that prevent from duplicate " << endl;
	cin >> words;
	string newWord = removeDuplicate(words);
	cout << "orginal string is   " << words << endl;
	cout << "the newString is " << newWord << endl;
	system("pause");
	return 0;
}
string removeDuplicate(string word) {
	string result = " ";
	bool dupliacteFound;
	for (int i = 0; i < word.length(); i++) {
		dupliacteFound = false;
		for (int j = 0; j < result.length(); j++) {
			if (word[i] == result[j]) {
				dupliacteFound = true;
				break;
			}
		}
		if (!dupliacteFound) {
			result += word[i];
		}

	}
	return result;
}
