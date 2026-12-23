class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));

        for(int i=0;i<n;i++){
            dp[i][i]=1;
        }

        for(int i=0;i<n-1;i++){
            if(s[i]==s[i+1]){
                dp[i][i+1]=2;
            }
            else{
                dp[i][i+1]=1;
            }
        }


        for(int length = 3;length<=n;length++){
            int i=0;
            int j = length-1;

            while(j<n){
                if(s[i]==s[j]){
                   dp[i][j] = max(2+dp[i+1][j-1] , max(dp[i][j-1],dp[i+1][j]));

                }
                else{
                    dp[i][j] = max(dp[i][j-1],dp[i+1][j]);
                }

                i++;
                j++;

            }
        }

        return dp[0][n-1];

    }
};