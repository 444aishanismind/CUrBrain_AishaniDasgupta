#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(vector<int>& arr) {
    int n = arr.size();

    vector<int> result(n);

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {
        int l = arr[left] * arr[left];
        int r = arr[right] * arr[right];

        if (l > r) {
            result[pos] = l;
            left++;
        }
        else {
            result[pos] = r;
            right--;
        }

        pos--;
    }

    return result;
}

int main() {
    vector<int> a1 = {-4, -1, 0, 3, 10};
    vector<int> a2 = {-7, -3, 2, 3, 11};
    vector<int> a3 = {-5, -3, -1};
    vector<int> a4 = {0, 2, 4};
    vector<int> a5 = {-5};

    vector<int> r1 = sortedSquares(a1);
    vector<int> r2 = sortedSquares(a2);
    vector<int> r3 = sortedSquares(a3);
    vector<int> r4 = sortedSquares(a4);
    vector<int> r5 = sortedSquares(a5);

    vector<int> results[] = {r1, r2, r3, r4, r5};

    for (int i = 0; i < 5; i++) {
        for (int x : results[i]) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}