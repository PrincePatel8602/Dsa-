class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m=operations.size();
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
          int x=operations[i][0];
          int y=operations[i][1];
          int ind=mp[x];
          nums[ind]=y;
          mp.erase(x);
          mp[y]=ind;
        }
        return nums;
    }
};