typedef long long int ll;

class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int mod = 1e9 + 7;
        
        int maxi = INT_MIN;
        if(n==1){
            return nums[0];
        }

        vector<int> arr(n+1);
        for(int i=1;i<=n;i++){
            arr[i] = nums[i-1];
        }
        
        vector<vector<int>> dp(n+1,vector<int>(102,0));
        for(int i=1;i<=min(nums[0],nums[1]+1);i++){
            dp[1][i] = 1;
        }
    


        for(int i=2;i<=n;i++){
            int a = min(arr[i-1] + 1 , arr[i]);
            
            for(int j=1;j<=a;j++){
                dp[i][j] = (((dp[i-1][j-1] + dp[i-1][j])%mod + dp[i-1][j+1])%mod)%mod;
            }
        }

        ll ans=0;


        for(int j=1;j<=100;j++){
            ans = (ans + dp[n][j])%mod;
        }

        return ans;


        
    }
};