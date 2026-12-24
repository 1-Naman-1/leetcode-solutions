typedef long long int ll;

class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n+2,1);
     

        for(int i=1;i<=n;i++){
              arr[i] = nums[i-1];
             

        }

        vector<vector<ll>> dp(n+2,vector<ll>(n+2,0));

        for(int i=1;i<=n;i++){
            dp[i][i] = arr[i-1]*arr[i]*arr[i+1];
        }

        for(int len=2;len<=n;len++){
            int i=1;
            int j = len;
            while(j<=n){
                for(int k = i;k<=j;k++){
                    ll burst = arr[k]*arr[i-1]*arr[j+1]; 
                    dp[i][j] = max(dp[i][j],dp[i][k-1] + dp[k+1][j] + burst);

                }

                i++;
                j++;

            }
        }

        return dp[1][n];

    }
};