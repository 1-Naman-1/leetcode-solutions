
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int i = 0, j = 0;

        vector<int> prefix(n, -1);
        vector<int> suffix(n, -1);

        // Earliest matching positions
        while (i < n && j < m) {
            if (s[i] == t[j]) {
                prefix[i] = j;
                i++;
            }
            j++;
        }

        if (i == n) return true;

        // Latest matching positions
        i = n - 1;
        j = m - 1;

        while (i >= 0 && j >= 0) {
            if (s[i] == t[j]) {
                suffix[i] = j;
                i--;
            }
            j--;
        }

        // Try changing each character of s
        for (int i = 0; i < n; i++) {
            int l = -1;
            int r = m;

            if (i > 0) {
                l = prefix[i - 1];
                if (l == -1) continue;
            }

            if (i < n - 1) {
                r = suffix[i + 1];
                if (r == -1) continue;
            }

            if (r - l > 1) {
                return true;
            }
        }

        return false;
    }
};
