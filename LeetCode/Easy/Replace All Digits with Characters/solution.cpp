class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i++){
            if(i%2==1){
                int ch = s[i]-'0';

                s[i]=s[i-1]+ch;
            }
        }

        return s;

    }
};