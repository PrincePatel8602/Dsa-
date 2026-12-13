class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<vector<long long>>dp(n,vector<long long>(83,0LL));
        for(int i=0;i<n;i++){
            long long sum=0;
            int f=nums[i];
            while(f>0){
                int c=f%10;
                sum+=c;
                f/=10;
            }
            dp[i][sum]=1;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<82;j++){
                dp[i][j]=dp[i-1][j]+dp[i][j];
            }
        }
        
        
        long long ans=0;
        for(int i=0;i<n;i++){
            long long su=0;
            int fp=nums[i];
            while(fp>0){
                int cp=fp%10;
                su+=cp;
                fp/=10;
            }
           
            if((i-d)>=0){
                ans+=dp[i-d][su];
            }


        }
        return ans;
        
    }
};