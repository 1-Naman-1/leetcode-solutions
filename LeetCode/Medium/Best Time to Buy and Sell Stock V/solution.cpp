typedef long long int ll;

class Solution {
public:
    long long maximumProfit(vector<int>& prices, int k) {
        int n = prices.size();
        vector<ll> arr(n + 1);

        for (int i = 1; i <= n; i++) {
            arr[i] = (ll)prices[i - 1];
        }

        vector<vector<vector<ll>>> dp(
            n + 1, vector<vector<ll>>(k + 1, vector<ll>(2, -1e18)));

        for (int i = 0; i <= n; i++) {
            dp[i][0][0] = 0;
            dp[i][0][1] = 0;
        }

        vector<ll> hi(k + 1, -1e18), lo(k + 1, -1e18);

        for (int i = 2; i <= n; i++) {
            for (int l = 1; l <= k; l++) {
    
                ll best = max(dp[i - 2][l - 1][0], dp[i - 2][l - 1][1]);
                hi[l] = max(hi[l], arr[i - 1] + best);
                lo[l] = max(lo[l], best - arr[i - 1]);

                dp[i][l][0] = max(dp[i - 1][l][0], hi[l] - arr[i]);
                dp[i][l][1] = max(dp[i - 1][l][1], lo[l] + arr[i]);
            }
        }

        ll ans = 0;

        for (int l = 0; l <= k; l++) {
            ans = max(ans, max(dp[n][l][0], dp[n][l][1]));
        }

        return ans;
    }
};