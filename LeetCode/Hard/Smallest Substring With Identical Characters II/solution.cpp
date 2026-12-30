class Solution {
public:
    bool check(string s, int numOps, int mid) {
        int n = s.size();
        
        if(mid==1){
            int a = 0;

           for(int i=0;i<n;i++){
              if(i%2==0){
                  if(s[i]=='1'){
                    a++;

                  }
              }
              else{
                if(s[i]=='0'){
                    a++;

                }
              }
           }

           int mini = min(a,n-a);
           return mini<=numOps;
        }

         int len = 1;
         int ops=0;

         for(int i=1;i<n;i++){
            if(s[i]==s[i-1]){
                len++;
            }
            else{
              ops+=len/(mid+1);
              len=1;
            }
         }

         ops+=len/(mid+1);
         return ops<=numOps;



    }
    int minLength(string s, int numOps) {

        int n = s.size();
        int low = 1;
        int high = n;
        int ans = 1;

        while (low <= high) {
            int mid = (low + high) / 2;
            if (check(s, numOps, mid) == true) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};