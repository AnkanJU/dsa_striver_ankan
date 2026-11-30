#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sum(int arr[], int n) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }
        return sum;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution ank;
    cout << ank.sum(arr.data(), n) << endl;

    return 0;
}