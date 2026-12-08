class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int ind=-1;
        long long ans=LLONG_MAX;
        long long  sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long pre=0;
        int a=0;
        int b=n;
        for(int i=0;i<n;i++){
            pre+=nums[i];
            sum-=nums[i];
            a++;
            b--;
            if(b!=0){
            if(abs(pre/a-sum/b)<ans){
                    ind=i;
             }
            ans=min(ans,abs(pre/a-sum/b));
            
            }else{
                 if(abs(pre/a)<ans){
                    ind=i;
             }
                ans=min(ans,abs(pre/a));
            }
        }

        return ind;
    }
};