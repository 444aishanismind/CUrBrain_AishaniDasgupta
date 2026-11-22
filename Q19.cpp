#include <iostream>
#include <vector>

using namespace std;

void reverseRange(vector<int>& nums, int left, int right) {
    while (left < right) {
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
}

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    if (n <= 1) return;

    k = k % n;
    if (k == 0) return;

    reverseRange(nums, 0, n - 1);
    reverseRange(nums, 0, k - 1);
    reverseRange(nums, k, n - 1);
}

int main() {
    vector<int> tc1 = {1, 2, 3, 4, 5, 6, 7};
    rotate(tc1, 3);
    for (int x : tc1) cout << x << " ";
    cout << endl;

    vector<int> tc2 = {-1, -100, 3, 99};
    rotate(tc2, 2);
    for (int x : tc2) cout << x << " ";
    cout << endl;

    vector<int> tc3 = {1, 2};
    rotate(tc3, 5);
    for (int x : tc3) cout << x << " ";
    cout << endl;

    vector<int> tc4 = {1};
    rotate(tc4, 10);
    for (int x : tc4) cout << x << " ";
    cout << endl;

    vector<int> tc5 = {1, 2, 3};
    rotate(tc5, 0);
    for (int x : tc5) cout << x << " ";
    cout << endl;

    return 0;
}