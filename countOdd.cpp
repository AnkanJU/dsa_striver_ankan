#include<bits/stdc++.h>
using namespace std;
class Solution {
public: int countOdd(int arr[], int n) {
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 != 0) {
                count++;
            }
        }
        return count;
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
    cout << ank.countOdd(arr.data(), n) << endl;
    return 0;
}   