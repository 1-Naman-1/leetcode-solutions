class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }

        for(int i=0;i<nums.size();i++){
            int a = nums[i];
            string b = to_string(a);
            reverse(b.begin(),b.end());
            int x = stoi(b);
            if(st.find(x)==st.end()){
                return a;
            }
        }
        return -1;
        
    }
};