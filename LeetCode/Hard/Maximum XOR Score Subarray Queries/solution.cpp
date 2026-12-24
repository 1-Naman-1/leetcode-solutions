class Solution {
public:
    vector<int> maximumSubarrayXor(vector<int>& nums,
                                   vector<vector<int>>& queries) {
        int n = nums.size();
        int m = queries.size();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        vector<vector<int>> score(n+1,vector<int>(n+1,0));

        for (int i = 0; i < n; i++) {
            dp[i][i] = nums[i];
            score[i][i] = nums[i];

        }

        for (int len = 2; len <= n; len++) {
            int i = 0;
            int j = len - 1;
            while (j < n) {

                score[i][j] = score[i][j-1] ^ score[i+1][j];

                dp[i][j] = max({score[i][j] , dp[i][j-1] , dp[i+1][j]});
                i++;
                j++;
                }

            }
        

        vector<int> ans;

        for (int i = 0; i < m; i++) {
            int l = queries[i][0];
            int r = queries[i][1];

            ans.push_back(dp[l][r]);
        }

        return ans;
    }
};