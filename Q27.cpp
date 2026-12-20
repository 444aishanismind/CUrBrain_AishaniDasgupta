#include <iostream>
#include <vector>
using namespace std;

bool twoSum(vector<int>& prices, int budget) {
    int left = 0;
    int right = prices.size() - 1;

    while (left < right) {
        int sum = prices[left] + prices[right];

        if (sum == budget) {
            return true;
        }
        else if (sum < budget) {
            left++;
        }
        else {
            right--;
        }
    }

    return false;
}

int main() {
    vector<int> a1 = {5, 10, 15, 20, 25};
    vector<int> a2 = {5, 10, 15};
    vector<int> a3 = {10, 15, 15, 20};
    vector<int> a4 = {5, 10, 20};
    vector<int> a5 = {20};

    cout << boolalpha;
    cout << twoSum(a1, 35) << endl;
    cout << twoSum(a2, 30) << endl;
    cout << twoSum(a3, 30) << endl;
    cout << twoSum(a4, 10) << endl;
    cout << twoSum(a5, 20) << endl;

    return 0;
}