class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0.0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int mx=0;
            int mn=101;
            for(int j=i;j<n;j++){
              mx=max(mx,nums[j]);
              mn=min(mn,nums[j]);
              ans+=double(mx)/double(mn);
            }
        }
        return ans;
    }
};