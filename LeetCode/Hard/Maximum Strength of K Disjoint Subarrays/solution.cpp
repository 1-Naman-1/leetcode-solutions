typedef long long int ll;

class Solution {
public:
    long long maximumStrength(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> arr(n + 1);
        for (int i = 1; i <= n; i++) {
            arr[i] = nums[i - 1];
        }

        vector<vector<vector<ll>>> dp(
            n + 1, vector<vector<ll>>(k + 1, vector<ll>(2, LLONG_MIN)));

        for (int i = 0; i <= n; i++) {
            dp[i][0][0] = 0;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= k; j++) {
                dp[i][j][0] = max(dp[i - 1][j][0], dp[i - 1][j][1]);
                if (dp[i - 1][j - 1][0] != LLONG_MIN ||
                    dp[i - 1][j - 1][1] != LLONG_MIN ||
                    dp[i - 1][j][1] != LONG_MIN) {
                    if (j % 2 == 1) {

                        dp[i][j][1] =
                            (ll)(k - j + 1) * (ll)arr[i] +
                            max({dp[i - 1][j - 1][0], dp[i - 1][j - 1][1],
                                 dp[i - 1][j][1]});

                    } else {
                        ll a = (ll)(k - j + 1) * (ll)arr[i];

                        dp[i][j][1] =
                            -a + max({dp[i - 1][j - 1][0], dp[i - 1][j - 1][1],
                                      dp[i - 1][j][1]});
                    }
                }
            }
        }

        return max(dp[n][k][0], dp[n][k][1]);
    }
};