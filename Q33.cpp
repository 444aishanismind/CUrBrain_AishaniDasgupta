#include <iostream>
#include <string>
using namespace std;

int longestStreak(string s, int n, int max_errors)
{
    int left = 0;
    int count = 0;
    int max_length = 0;

    for (int right = 0; right < n; right++)
    {
        // Count errors in the current window
        if (s[right] == 'E')
            count++;

        // Shrink window if errors exceed the limit
        while (count > max_errors)
        {
            if (s[left] == 'E')
                count--;

            left++;
        }

        // Calculate current valid window length
        int curr_length = right - left + 1;

        if (curr_length > max_length)
            max_length = curr_length;
    }

    return max_length;
}

int main()
{
    cout << longestStreak("SSESEEES", 8, 2) << endl;
    cout << longestStreak("EESSSES", 7, 1) << endl;
    cout << longestStreak("EEE", 3, 0) << endl;
    cout << longestStreak("SSS", 3, 0) << endl;
    cout << longestStreak("ESSE", 4, 5) << endl;

    return 0;
}