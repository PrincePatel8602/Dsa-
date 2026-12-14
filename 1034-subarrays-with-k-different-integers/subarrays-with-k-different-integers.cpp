class Solution {
public:
    int fun(vector<int>&nums,int k){
        int n=nums.size();
        int l=0;
        int r=0;
        int ans=0;
        unordered_map<int,int>mp;
        while(r<n){
            mp[nums[r]]++;
            if(mp.size()<=k){
                r++;
                ans+=(r-l);
                
            }else if(mp.size()>k){
                while(mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]]==0){
                    mp.erase(nums[l]);
                }
                l++;
                }
                
                r++;
                ans+=(r-l);
            }
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return fun(nums,k)-fun(nums,k-1);
    }
};