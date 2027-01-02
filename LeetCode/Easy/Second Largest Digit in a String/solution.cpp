class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(int i=0;i<s.length();i++){
            int ch = s[i]-'0';

            if(ch>=0 && ch<=9){
                ans.push_back(ch);

            }
        }

        sort(ans.rbegin(), ans.rend());

        for(int i=1;i<ans.size();i++){
        
            if(ans[i-1]!=ans[i]){
                return ans[i];
            }
        }
        return -1;

    }
};