#include <iostream>
#include <vector>

using namespace std;

void suffixSum(vector<int>& arr) {
    int n = arr.size();
    if (n == 0) return;

    int sum = 0;
    for (int i = n - 1; i >= 0; i--) {
        int current = arr[i];
        arr[i] = sum;
        sum = sum + current;
    }
}

int main() {
    vector<int> tc1 = {10, 4, 8, 3};
    suffixSum(tc1);
    for (int x : tc1) cout << x << " ";
    cout << endl;

    vector<int> tc2 = {5};
    suffixSum(tc2);
    for (int x : tc2) cout << x << " ";
    cout << endl;

    vector<int> tc3 = {};
    suffixSum(tc3);
    for (int x : tc3) cout << x << " ";
    cout << endl;

    vector<int> tc4 = {-2, 5, -1};
    suffixSum(tc4);
    for (int x : tc4) cout << x << " ";
    cout << endl;

    vector<int> tc5 = {1, 2, 3, 4};
    suffixSum(tc5);
    for (int x : tc5) cout << x << " ";
    cout << endl;

    return 0;
}