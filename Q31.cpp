
#include <iostream>
#include <climits>
using namespace std;

double maxAverage(int arr[], int n, int k)
{
    int sum = 0;

    // Calculate the first window sum
    for (int i = 0; i < k; i++)
    {
        sum += arr[i];
    }

    int max_sum = sum;

    // Slide the window
    for (int i = k - 1; i < n - 1; i++)
    {
        sum = sum - arr[i - k + 1] + arr[i + 1];

        if (sum > max_sum)
        {
            max_sum = sum;
        }
    }

    return (double)max_sum / k;
}

int main()
{
    int arr1[] = {1, 12, -5, -6, 50, 3};
    cout << maxAverage(arr1, 6, 4) << endl;

    int arr2[] = {5, 5};
    cout << maxAverage(arr2, 2, 1) << endl;

    int arr3[] = {-4, -2, -8, -1};
    cout << maxAverage(arr3, 4, 2) << endl;

    int arr4[] = {10, 20, 30};
    cout << maxAverage(arr4, 3, 3) << endl;

    int arr5[] = {3, 1, 4, 1, 5, 9, 2};
    cout << maxAverage(arr5, 7, 2) << endl;

    return 0;
}
