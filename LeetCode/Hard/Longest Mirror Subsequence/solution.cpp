class Solution {
public:
    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();

        vector<int> arr(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            arr[i] = nums[i - 1];
        }

       bool dp[52][2001][52]={};
       bool dp2[52][2001][52]={};

        dp[0][1000][0] = true;

        for (int i = 1; i <= n; i++) {
            dp[i][1000][0] = true;
            for (int j = -1000; j <= 1000; j++) {
                for (int l = 1; l <= n; l++) {
                    int idx = j + 1000 - arr[i]; 
                    dp[i][j+1000][l] = dp[i - 1][j+1000][l] || 
                        (idx >= 0 && idx <= 2000 && dp[i - 1][idx][l - 1]); 
                }
            }
        }

        dp2[n + 1][1000][0] = true;

        for (int i = n; i >= 1; i--) {
            dp2[i][1000][0] = true;
            for (int j = -1000; j <= 1000; j++) {
                for (int l = 1; l <= n; l++) {
                    int idx = j + 1000 - arr[i]; 
                    dp2[i][j+1000][l] = dp2[i + 1][j+1000][l] || 
                        (idx >= 0 && idx <= 2000 && dp2[i + 1][idx][l - 1]); 
                }
            }
        }
        int ans = 1;

        for (int i = 1; i <= n - 1; i++) {
            for (int j = -1000; j <= 1000; j++) {
                for (int l = 1; l <= n; l++) {
                    if (dp[i][j+1000][l] == true && dp2[i + 1][j+1000][l] == true) {
                        ans = max(ans, 2 * l);
                    }
                }
            }
        }

        for (int i = 1; i <= n - 1; i++) {
            for (int j = -1000; j <= 1000; j++) {
                for (int l = 1; l <= n; l++) {
                    if (i >= 2 && i <= n - 1) {
                        if (dp[i - 1][j+1000][l] == true &&
                            dp2[i + 1][j+1000][l] == true) {
                            ans = max(ans, 2 * l + 1);
                        }
                    }
                }
            }
        }
        return ans;
    }
};