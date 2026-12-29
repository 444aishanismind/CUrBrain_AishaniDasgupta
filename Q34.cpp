#include <iostream>
using namespace std;

int atMost(int arr[], int n, int k)
{
    if (k < 0)
        return 0;

    int left = 0;
    int count = 0;
    int result = 0;

    for (int right = 0; right < n; right++)
    {
        // Count odd numbers
        if (arr[right] % 2 != 0)
            count++;

        // Shrink window if odd count exceeds k
        while (count > k)
        {
            if (arr[left] % 2 != 0)
                count--;

            left++;
        }

        // Count all valid subarrays ending at right
        result += right - left + 1;
    }

    return result;
}

int exactlyK(int arr[], int n, int k)
{
    return atMost(arr, n, k) - atMost(arr, n, k - 1);
}

int main()
{
    cout << exactlyK((int[]){1, 1, 2, 1, 1}, 5, 3) << endl;
    cout << exactlyK((int[]){2, 4, 6}, 3, 1) << endl;
    cout << exactlyK((int[]){2, 2, 2, 1, 2, 2, 1, 2, 2, 2}, 10, 2) << endl;
    cout << exactlyK((int[]){2, 4, 1, 6}, 4, 0) << endl;
    cout << exactlyK((int[]){1, 3, 5}, 3, 1) << endl;

    return 0;
}