#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    int mostFrequentElement(int arr[], int n) {
        if (n <= 0) return -1;

        unordered_map<int, int> freqMap;
        int maxFreq = 0;
        int mostFreqElement = arr[0];

        for (int i = 0; i < n; i++) {
            freqMap[arr[i]]++;
        }

        for (const auto& pair : freqMap) {
            int val = pair.first;
            int freq = pair.second;

            if (freq > maxFreq || (freq == maxFreq && val < mostFreqElement)) {
                maxFreq = freq;
                mostFreqElement = val;
            }
        }

        return mostFreqElement;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    solution ank;
    int result = ank.mostFrequentElement(arr.data(), n);
    cout << result << endl;

    return 0;
}