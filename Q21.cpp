#include <iostream>
#include <vector>

using namespace std;

void deleteByValue(vector<int>& arr, int& n, int target) {
    int pos = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            pos = i;
            break;
        }
    }

    if (pos == -1) return;

    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n = n - 1;
}

int main() {
    vector<int> tc1 = {10, 20, 30, 20, 40};
    int n1 = tc1.size();
    deleteByValue(tc1, n1, 20);
    for (int i = 0; i < n1; i++) cout << tc1[i] << " ";
    cout << endl;

    vector<int> tc2 = {5, 15};
    int n2 = tc2.size();
    deleteByValue(tc2, n2, 99);
    for (int i = 0; i < n2; i++) cout << tc2[i] << " ";
    cout << endl;

    vector<int> tc3 = {7};
    int n3 = tc3.size();
    deleteByValue(tc3, n3, 7);
    for (int i = 0; i < n3; i++) cout << tc3[i] << " ";
    cout << endl;

    vector<int> tc4 = {};
    int n4 = tc4.size();
    deleteByValue(tc4, n4, 3);
    for (int i = 0; i < n4; i++) cout << tc4[i] << " ";
    cout << endl;

    vector<int> tc5 = {4, 4, 4};
    int n5 = tc5.size();
    deleteByValue(tc5, n5, 4);
    for (int i = 0; i < n5; i++) cout << tc5[i] << " ";
    cout << endl;

    return 0;
}