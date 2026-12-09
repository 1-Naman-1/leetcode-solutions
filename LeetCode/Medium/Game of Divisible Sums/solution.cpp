typedef long long int ll;


class Solution {
public:
    long long maxDifference(vector<int>& nums) {
           int n = nums.size();
           vector<pair<ll,ll>> dp(n+1,{0,0});
           vector<pair<ll,ll>> dp1(n+1,{0,0});
           if(n==1){
            return nums[0];
           }
           if(n==2){
            return nums[0]+nums[1];
           }

           dp[n-1].first = nums[n-1];
           dp1[n-1].second = nums[n-1];

           ll sum = nums[n-1];

           for(int i=n-2;i>=0;i--){
            sum = sum + nums[i];
             ll num1 = nums[i];
             ll num2 = nums[i]+nums[i+1];
             ll alice = 0;
             ll bob = 0;

             if(num1%3==0){
                alice = num1 + dp1[i+1].first;
                bob = num1 + dp[i+1].second;
             }
             else{
                alice = num1 + dp[i+1].first;
                bob = num1 + dp1[i+1].second;
             }

             if((num2)%3==0){
                ll a = num2 + dp1[i+2].first;
                ll b = num2 + dp[i+2].second;
                alice = max(alice,a);
                bob = max(bob,b);

             }
             else{
                ll a = num2 + dp[i+2].first;
                ll b = num2 + dp1[i+2].second;
                alice = max(alice,a);
                bob = max(bob,b);
             }
             
             dp[i].first = alice;
             dp[i].second = sum-alice;
             dp1[i].second = bob;
             dp1[i].first = sum-bob;
           }

           return dp[0].first - dp[0].second;

    }
};