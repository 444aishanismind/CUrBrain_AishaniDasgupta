#include <iostream>
#include <vector>

using namespace std;

void mergeArrays(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int i = m - 1;
    int j = n - 1;
    int k = m + n - 1;

    while (j >= 0) {
        if (i >= 0 && nums1[i] > nums2[j]) {
            nums1[k] = nums1[i];
            i--;
        } else {
            nums1[k] = nums2[j];
            j--;
        }
        k--;
    }
}

int main() {
    vector<int> a1 = {1, 2, 3, 0, 0, 0};
    vector<int> b1 = {2, 5, 6};
    mergeArrays(a1, 3, b1, 3);
    for (int x : a1) cout << x << " ";
    cout << endl;

    vector<int> a2 = {0};
    vector<int> b2 = {1};
    mergeArrays(a2, 0, b2, 1);
    for (int x : a2) cout << x << " ";
    cout << endl;

    vector<int> a3 = {1};
    vector<int> b3 = {};
    mergeArrays(a3, 1, b3, 0);
    for (int x : a3) cout << x << " ";
    cout << endl;

    vector<int> a4 = {4, 5, 6, 0, 0, 0};
    vector<int> b4 = {1, 2, 3};
    mergeArrays(a4, 3, b4, 3);
    for (int x : a4) cout << x << " ";
    cout << endl;

    vector<int> a5 = {1, 3, 5, 0, 0};
    vector<int> b5 = {2, 4};
    mergeArrays(a5, 3, b5, 2);
    for (int x : a5) cout << x << " ";
    cout << endl;

    return 0;
}