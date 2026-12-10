class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int cnt=0;
        if(n==1){
            if(s[0]=='H'){
                return -1;
            }
            else{
                return 0;
            }

        }
        if(s[0]=='H'){
            if(s[1]=='H'){
                return -1;
            }
            else{
                cnt++;
                s[1]='P';
            }
        }
        for(int i=1;i<n-1;i++){
            if(s[i]=='H'){
                if(s[i-1]=='H' && s[i+1]=='H'){
                    return -1;
                }
                
                else if(s[i-1]=='P' || s[i+1]=='P'){
                    continue;
                }
                
                else if(s[i+1]=='H'){
                    cnt++;
                    s[i-1]='P';
                }
                else{
                    cnt++;
                    s[i+1]='P';
                }
            }
        }
        if(s[n-1]=='H'){
            if(s[n-2]=='H'){
                return -1;
            }
            if(s[n-2]=='.'){
                cnt++;
                s[n-2]='P';
            }
        }
        return cnt;
    }
};