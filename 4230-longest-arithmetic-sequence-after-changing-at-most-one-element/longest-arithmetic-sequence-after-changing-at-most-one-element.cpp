class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>pre(n,vector<int>(2,0));
        vector<vector<int>>suff(n,vector<int>(2,0));
        pre[0][0]=0;
        pre[0][1]=1;
        pre[1][0]=nums[1]-nums[0];
        pre[1][1]=2;
        for(int i=2;i<n;i++){
            if(pre[i-1][0]==(nums[i]-nums[i-1])){
                pre[i][0]=nums[i]-nums[i-1];
                pre[i][1]=1+pre[i-1][1];
            }else{
                pre[i][0]=nums[i]-nums[i-1];
                pre[i][1]=2;

            }
        }
        suff[n-1][0]=0;
        suff[n-1][1]=1;
        suff[n-2][0]=nums[n-1]-nums[n-2];
        suff[n-2][1]=2;
        for(int i=n-3;i>=0;i--){
           if(suff[i+1][0]==(nums[i+1]-nums[i])){
                suff[i][0]=nums[i+1]-nums[i];
                suff[i][1]=1+suff[i+1][1];
            }else{
                suff[i][0]=nums[i+1]-nums[i];
                suff[i][1]=2;

            } 
        }
        int ans = 2;

for(int i = 1; i < n-1; i++) {

    int diff = nums[i+1] - nums[i-1];

    if(diff % 2 != 0) {
        continue;
    }

    int mid = diff / 2;

    if(pre[i-1][0] == mid &&
       suff[i+1][0] == mid) {

        ans = max(ans, 1 + pre[i-1][1] + suff[i+1][1]);

    } else if(pre[i-1][0] == mid) {

        ans = max(ans, 2 + pre[i-1][1]);

    } else if(suff[i+1][0] == mid) {

        ans = max(ans, 2 + suff[i+1][1]);

    } else {

        ans = max(ans, 3);
    }
}
        for(int i=1;i<n;i++){
            ans=max(ans,1+pre[i-1][1]);
        }
        for(int i=n-2;i>=0;i--){
            ans=max(ans,1+suff[i+1][1]);
        }
         return ans;
    }
};