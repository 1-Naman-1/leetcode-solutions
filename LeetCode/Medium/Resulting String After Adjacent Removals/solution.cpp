
class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;

        for(int j = 0; j < n; j++) {

            if(st.empty()) {
                st.push(s[j]);
            }
            else if(s[j] == 'a') {
                char first = 'b';
                char second = 'z';

                if(st.top() == first || st.top() == second) {
                    st.pop();
                }
                else {
                    st.push(s[j]);
                }
            }
            else if(s[j] == 'z') {
                char first = 'a';
                char second = 'y';

                if(st.top() == first || st.top() == second) {
                    st.pop();
                }
                else {
                    st.push(s[j]);
                }
            }
            else {
                char first = s[j] + 1;
                char second = s[j] - 1;

                if(st.top() == first || st.top() == second) {
                    st.pop();
                }
                else {
                    st.push(s[j]);
                }
            }
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
