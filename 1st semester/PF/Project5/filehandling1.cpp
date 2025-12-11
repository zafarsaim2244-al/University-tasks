#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("essay.txt");
    if (!file.is_open()) {
        cout << "Error: Could not open file." << endl;
        return 0;
    }

    const int MAX_LINE = 300;
    const int MAX_WORD = 100;

    char line[MAX_LINE];     
    char longestWord[MAX_WORD];
    int longestLen = 0;

    
    longestWord[0] = '\0';

    while (file.getline(line, MAX_LINE)) {

        char currentWord[MAX_WORD];
        int currentLen = 0;

        
        for (int i = 0; ; i++) {

            char ch = line[i];

           
            if (ch == ' ' || ch == '\t' || ch == '\0' || ch == '.' || ch == ',' ||
                ch == '!' || ch == '?' || ch == ';' || ch == ':') {

                if (currentLen > 0) {
                    
                    if (currentLen > longestLen) {

                        longestLen = currentLen;

                        
                        for (int j = 0; j < currentLen; j++)
                            longestWord[j] = currentWord[j];

                        longestWord[currentLen] = '\0';  
                    }

                    currentLen = 0; 
                }

                if (ch == '\0')
                    break; 
            }
            else {
                
                currentWord[currentLen] = ch;
                currentLen++;
            }
        }
    }

    file.close();

    cout << "Longest word: " << longestWord << endl;
    cout << "Length: " << longestLen << endl;
    system("pause");
    return 0;
}
