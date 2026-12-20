#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    int left = 0;
    int right = s.length() - 1;

    while (left < right) {

        if (s[left] != 'N' && s[left] != 'S' &&
            s[left] != 'E' && s[left] != 'W') {
            left++;
            continue;
        }

        if (s[right] != 'N' && s[right] != 'S' &&
            s[right] != 'E' && s[right] != 'W') {
            right--;
            continue;
        }

        if (s[left] != s[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    string s1 = "N- E.. . E, -N";
    string s2 = "S - W - N";
    string s3 = "W";
    string s4 = "--- . , ";
    string s5 = "N.S-E,S-N";

    cout << boolalpha;
    cout << isPalindrome(s1) << endl;
    cout << isPalindrome(s2) << endl;
    cout << isPalindrome(s3) << endl;
    cout << isPalindrome(s4) << endl;
    cout << isPalindrome(s5) << endl;

    return 0;
}