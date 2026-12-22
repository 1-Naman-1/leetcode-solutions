class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        int n = s.size();
        for(int i=0;i<n;i++){
            mpp[s[i]]++;

        }
vector<int> ans;
        for(auto &it :mpp){
            ans.push_back(it.second);
        }

        sort(ans.begin(),ans.end());
        int a = mpp.size()-k;
        int cnt=0;
        for(int i=0;i<a;i++){
            cnt+=ans[i];
        }
        return cnt;


    }
};