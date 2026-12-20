#include <iostream>
#include <vector>
using namespace std;

void segregateEvens(vector<int>& arr) {
    int i = 0;

    for (int j = 0; j < arr.size(); j++) {
        if (arr[j] % 2 == 0) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
}

int main() {
    vector<int> a1 = {3, 1, 2, 4, 7, 6};
    vector<int> a2 = {2, 4, 6};
    vector<int> a3 = {1, 3, 5, 7};
    vector<int> a4 = {1, 0, -3, -2};
    vector<int> a5 = {};

    vector<int>* tests[] = {&a1, &a2, &a3, &a4, &a5};

    for (int t = 0; t < 5; t++) {
        segregateEvens(*tests[t]);

        for (int x : *tests[t]) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}