class Solution {
public:
    int maximumLengthSubstring(string s) {
        unordered_map<int,int> mpp;
        int i=0;
        int j=0;
        int n = s.size();
        int ans=0;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                mpp[s[j]]++;
                bool vl=false;
                for(auto &it : mpp){
                  if(it.second>2){
                    vl=true;
                    break;
                  }
                }
                if(vl){
                    break;
                }
                ans=max(ans,j-i+1);
            }
            mpp.clear();
        }

        return ans;

    }
};