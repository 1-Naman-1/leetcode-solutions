class Solution {
public:
    int longestPalindromicSubsequence(string s, int k) {
        int n = s.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(n+1,vector<int>(k+1,0)));

        for(int i=0;i<n;i++){
            for(int l=0;l<=k;l++){
                dp[i][i][l]=1;
            }
        }

        for(int i=0;i<n-1;i++){
                int d = abs(s[i]-s[i+1]);
                d = min(d,26-d);
            for(int l=0;l<=k;l++){
                dp[i][i+1][l]=1;
                if(s[i]==s[i+1]){
                    dp[i][i+1][l] = 2;
                }
                else{
                     if(l-d>=0){
                        dp[i][i+1][l]=2;
                     }
                }
            }
        }


        for(int length = 3;length<=n;length++){
            int i=0;
            int j = length-1;

            while(j<n){

                int d = abs(s[j]-s[i]);
                d = min(d,26-d);

          for(int l=0;l<=k;l++){
                if(s[i]==s[j]){
                   dp[i][j][l] = max(2+dp[i+1][j-1][l] , max(dp[i][j-1][l],dp[i+1][j][l]));
                }
                else{
                    dp[i][j][l] = max(dp[i][j-1][l],dp[i+1][j][l]);
                    if(l-d>=0){
                        dp[i][j][l] = max(dp[i][j][l],2+dp[i+1][j-1][l-d]);

                    }
                }

          }

                i++;
                j++;

            }
        }

        int ans=0;


        for(int l = 0;l<=k;l++){
            ans = max(ans,dp[0][n-1][l]);

        }
        return ans;

    }
};