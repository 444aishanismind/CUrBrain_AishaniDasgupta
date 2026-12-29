#include <iostream>
#include <string>
using namespace std;

bool isVowel(char ch)
{
    return ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u';
}

int maxVowels(string s, int n, int k)
{
    int count = 0;

    // Count vowels in the first window
    for (int i = 0; i < k; i++)
    {
        if (isVowel(s[i]))
            count++;
    }

    int max_count = count;

    // Slide the window
    for (int i = k - 1; i < n - 1; i++)
    {
        // Remove outgoing character
        if (isVowel(s[i - k + 1]))
            count--;

        // Add incoming character
        if (isVowel(s[i + 1]))
            count++;

        if (count > max_count)
            max_count = count;
    }

    return max_count;
}

int main()
{
    cout << maxVowels("abciiidef", 9, 3) << endl;
    cout << maxVowels("leetcode", 8, 3) << endl;
    cout << maxVowels("xyz", 3, 2) << endl;
    cout << maxVowels("aeiou", 5, 5) << endl;
    cout << maxVowels("bcdfgaei", 8, 3) << endl;

    return 0;
}