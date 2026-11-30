class Solution {
public:
    int countValidStrings(int n, int k) {
        int i=0;
        long long int mod = 1e9 + 7;
        long long int ans = 1;
        int j=0;

        while(j<n){
            if(j-i!=k){
                ans=(ans*26)%mod;
            }
            else{
                ans=(ans*25)%mod;
                i++;
            }
           j++;

        }

        return ans;

    }
};