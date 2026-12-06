#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }

        int maxFreq = INT_MIN;
        int minFreq = INT_MAX;

        for (const auto& pair : freqMap) {
            int freq = pair.second;
            maxFreq = max(maxFreq, freq);
            minFreq = min(minFreq, freq);
        }

        return maxFreq + minFreq;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution ank;
    cout << ank.sumHighestAndLowestFrequency(nums) << endl;

    return 0;
}