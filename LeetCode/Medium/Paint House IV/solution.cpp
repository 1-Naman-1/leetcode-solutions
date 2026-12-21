typedef long long int ll;

class Solution {
public:
    long long minCost(int n, vector<vector<int>>& cost) {
        vector<vector<vector<ll>>> dp(n + 1, vector<vector<ll>>(3, vector<ll>(3, LLONG_MAX)));
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (i != j) {
                    dp[1][i][j] = cost[0][i] + cost[n - 1][j];
                }
            }
        }

        for (int k = 2; k <= n / 2; k++) {
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    if (i != j) {

                        ll mini = LLONG_MAX;
                        for (int m = 0; m < 3; m++) {
                            for (int l = 0; l < 3; l++) {
                                if (m != l && i != m && j != l) {
                                    mini = min(mini, dp[k - 1][m][l]);
                                }
                            }
                        }

                        dp[k][i][j] = cost[k - 1][i] + cost[n - k][j] + mini;
                    }
                }
            }
        }
        ll ans = LLONG_MAX;
for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (i != j) {
                    ans = min(ans,dp[n/2][i][j]);
                }
            }
        }

        return ans;



    }
};