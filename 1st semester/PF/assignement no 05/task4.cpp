#include <iostream>
using namespace std;

// Required function
string longestPalindrome(const string& s) {
    int n = s.length();

    
    if (n <= 1) return s;

    int bestStart = 0;   
    int bestLen = 1;     

    
    for (int start = 0; start < n; start++) {
       
        for (int end = start; end < n; end++) {

            bool isPal = true;
            int left = start;
            int right = end;

            
            while (left < right) {
                if (s[left] != s[right]) {
                    isPal = false;
                    break;
                }
                left++;
                right--;
            }

            // If palindrome and longer than current best → updatde
            int length = end - start + 1;
            if (isPal && length > bestLen) {
                bestLen = length;
                bestStart = start;
            }
        }
    }

    // return substring
    return s.substr(bestStart, bestLen);
}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    string ans = longestPalindrome(input);
    cout << "Longest Palindromic Substring: " << ans << endl;
    system("pause");
    return 0;
}
