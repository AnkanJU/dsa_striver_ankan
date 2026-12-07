#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largeOddNum(string& s) {
        int oddIdx = -1;

        // Find the rightmost odd digit
        for (int i = static_cast<int>(s.size()) - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 != 0) {
                oddIdx = i;
                break;
            }
        }

        // No odd digit found
        if (oddIdx == -1) {
            return "";
        }

        // Skip any leading zeros from index 0 up to oddIdx
        int startIdx = 0;
        while (startIdx <= oddIdx && s[startIdx] == '0') {
            startIdx++;
        }

        return s.substr(startIdx, oddIdx - startIdx + 1);
    }
};

int main() {
    string s;
    cin >> s;

    Solution ank;
    cout << ank.largeOddNum(s) << endl;

    return 0;
}