#include<bits/stdc++.h>
using namespace std;
class Solution {
public: bool arraySortedOrNot(int arr[], int n) {
        for (int i = 1; i < n; i++) {
            if (arr[i] < arr[i - 1]) {
                return false;
            }
        }
        return true;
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
    cout << ank.arraySortedOrNot(arr.data(), n) << endl;
    return 0;
}