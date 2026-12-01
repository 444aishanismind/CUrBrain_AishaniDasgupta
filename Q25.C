#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    int n, target;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &target);

    int left = 0;
    int right = n - 1;

    int minDiff = INT_MAX;
    int bestLeft = 0, bestRight = 1;

    while (left < right) {
        int sum = arr[left] + arr[right];
        int diff = abs(sum - target);

        if (diff < minDiff) {
            minDiff = diff;
            bestLeft = left;
            bestRight = right;
        }

        if (sum < target) {
            left++;
        } 
        else if (sum > target) {
            right--;
        } 
        else {
            break;
        }
    }

    printf("(%d, %d)\n", arr[bestLeft], arr[bestRight]);

    return 0;
}