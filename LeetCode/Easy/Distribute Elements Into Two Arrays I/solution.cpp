class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> arr1;
        vector<int> arr2;
        
        int n = nums.size();
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);
        int i=2;
        while(i<n){
            if(arr1.back()>arr2.back()){
                arr1.push_back(nums[i]);
            }
            else{
                arr2.push_back(nums[i]);
            }
            i++;
        }

        vector<int> ans = arr1;
        for(int i=0;i<arr2.size();i++){
            ans.push_back(arr2[i]);
        }

        return ans;



  



    }
};