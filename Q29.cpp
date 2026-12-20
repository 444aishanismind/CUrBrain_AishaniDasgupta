#include <iostream>
#include <string>
using namespace std;

bool isSubsequence(string target, string stream) {
    int i = 0;
    int j = 0;

    while (i < target.length() && j < stream.length()) {
        if (target[i] == stream[j]) {
            i++;
        }

        j++;
    }

    return i == target.length();
}

int main() {
    string t1 = "abc", s1 = "ahbgdc";
    string t2 = "axc", s2 = "ahbgdc";
    string t3 = "acb", s3 = "ahbgdc";
    string t4 = "", s4 = "ahbgdc";
    string t5 = "abc", s5 = "ab";

    cout << boolalpha;
    cout << isSubsequence(t1, s1) << endl;
    cout << isSubsequence(t2, s2) << endl;
    cout << isSubsequence(t3, s3) << endl;
    cout << isSubsequence(t4, s4) << endl;
    cout << isSubsequence(t5, s5) << endl;

    return 0;
}