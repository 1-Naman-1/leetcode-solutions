bool ispalindrome(string& s, int i, int j) {
    while (i <= j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        vector<int> dp(n);
        dp[0] = 1;
        for (int i = 1; i < n; i++) {
            int cnt = 1;
            for (int j = i - 1; j >= 0; j--) {
                if (ispalindrome(s, j, i) == true) {
                    cnt++;
                }
            }

            dp[i] = dp[i - 1] + cnt;
        }
        return dp[n - 1];
    }
};