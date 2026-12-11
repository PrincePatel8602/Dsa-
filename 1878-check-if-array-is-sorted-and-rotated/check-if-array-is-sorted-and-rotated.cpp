class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int c = -1;

        for(int i = 0; i < n-1; i++) {
            if(nums[i] > nums[i+1]) {
                c = i+1;
                break;
            }
        }

        if(c == -1) {
            return true;
        }

        for(int i = c; i < n-1; i++) {
            if(nums[i] > nums[i+1]) {
                return false;
            }
        }

        return nums[n-1] <= nums[0];
    }
};