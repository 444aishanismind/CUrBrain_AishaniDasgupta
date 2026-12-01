#include <stdio.h>
#include <limits.h>

int main() {
    int n, target;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &target);

    int minLength = INT_MAX;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (sum >= target) {
                int length = j - i + 1;

                if (length < minLength) {
                    minLength = length;
                }

                break;
            }
        }
    }

    if (minLength == INT_MAX) {
        printf("0\n");
    } else {
        printf("%d\n", minLength);
    }

    return 0;
}