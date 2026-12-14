class Solution {
public:
      bool flag(vector<int>& weights,int mid,int days){
        int n=weights.size();
         int count=1;
         int sum=0;
        for(int i=0;i<n;i++){
           if((sum+weights[i])>mid){
            count++;
            sum=weights[i];
           }else if((sum+weights[i])<=mid){
            sum+=weights[i];
           }
        }
        if(count<=days){
            return true;
        }
         return false;
      }
    int shipWithinDays(vector<int>& weights, int days) {
          int n=weights.size();
          int l=INT_MIN;
          int h=0;
          for(int i=0;i<n;i++){
            l=max(l,weights[i]);
            h+=weights[i];
          }
          int ans=h;
          while(l<=h){
            int mid=l+(h-l)/2;
            if(flag(weights,mid,days)){
                ans=mid;
                h=mid-1;
            }else{
                l=mid+1;
            }
            
          }
          return ans;
    }
};