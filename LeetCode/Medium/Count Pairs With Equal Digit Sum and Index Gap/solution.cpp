typedef long long int ll;

class Solution {
public:
    vector<ll> sum(vector<int>& nums) {
        int n = nums.size();
        vector<ll> ans;

        for (int i = 0; i < n; i++) {
            string a = to_string(nums[i]);
            ll b = 0;

            for (int j = 0; j < a.size(); j++) {

                b = b + a[j] - '0';
            }

            ans.push_back(b);
        }
        return ans;
    }
    long long countPairs(vector<int>& nums, int d) {

        vector<ll> a = sum(nums);
        int n = nums.size();
        unordered_map<ll, vector<ll>> mpp;
        ll ans = 0;

        for (int j = 0; j < n; j++) {

            if (mpp.find(a[j]) != mpp.end()) {
                int m = j - d;
                auto it = upper_bound(mpp[a[j]].begin(), mpp[a[j]].end(), m);
                ans += (it - mpp[a[j]].begin());
            }

            mpp[a[j]].push_back(j);
        }

        return ans;
    }
};