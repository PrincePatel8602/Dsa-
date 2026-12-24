class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0){
            return 0;
        }
        int i=1;
        int ans=0;
        while(true){
          if(i*i<=n){
            ans++;
            i++;
          }else{
            break;
          }
        }
        return ans;
    }
};