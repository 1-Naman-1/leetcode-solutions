class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();

        int j = 0;
        for (int i = 0; i < m; i++) {
            int a = words[i].size();
            string b = words[i];

            int k = 0;

            while (k < a) {
                if (j == n || words[i][k] != s[j]) {
                    return false;
                }
                k++;
                j++;
            }

            if (j == n) {
                return true;
            }
        }
        return false;
    }
};