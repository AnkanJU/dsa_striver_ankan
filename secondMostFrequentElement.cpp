#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        unordered_map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }

        int maxFreq = 0, secondMaxFreq = 0;
        int maxEle = INT_MAX, secondMaxEle = -1;

        for (const auto& pair : freqMap) {
            int val = pair.first;
            int freq = pair.second;

            if (freq > maxFreq) {
                // Old highest becomes second highest
                secondMaxFreq = maxFreq;
                secondMaxEle = maxEle;

                // Current entry becomes new highest
                maxFreq = freq;
                maxEle = val;
            }
            else if (freq == maxFreq) {
                // Keep smaller element for the highest frequency
                maxEle = min(maxEle, val);
            }
            else if (freq > secondMaxFreq) {
                // Current entry becomes new second highest
                secondMaxFreq = freq;
                secondMaxEle = val;
            }
            else if (freq == secondMaxFreq) {
                // Tie-breaker: smaller element wins for second highest
                secondMaxEle = min(secondMaxEle, val);
            }
        }

        return (secondMaxFreq == 0) ? -1 : secondMaxEle;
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
    cout << ank.secondMostFrequentElement(nums) << endl;

    return 0;
}