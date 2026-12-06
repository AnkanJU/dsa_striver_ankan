#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool palindromeCheck(string& s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }

        return true;
    }
};

int main() {
    string s;
    cin >> s;

    Solution ank;
    cout << ank.palindromeCheck(s) << endl;

    return 0;
}