class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
      int fi=INT_MIN;
      int sec=INT_MIN;
      for(int i=0;i<n;i++){
        if(abs(nums[i])>=fi){
            sec=fi;
            fi=abs(nums[i]);
            
        }else if(abs(nums[i])>=sec){
            sec=abs(nums[i]);
        }
      }
      long long pro=1LL;
      pro=pro*(long long)(fi)*(long long)(sec);
      pro=pro*(long long)(1e5);
      return abs(pro);


    }
};