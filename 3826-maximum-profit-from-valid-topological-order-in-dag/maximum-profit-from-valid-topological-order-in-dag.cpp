class Solution {
public:
vector<int>dp;
  int solve(int mask,int n,vector<int>& indegree,unordered_map<int,vector<int>>&mp,vector<int>& score){
    if(mask==(1<<n)-1){
        return 0;
    }
    if(dp[mask]!=-1){
        return dp[mask];
    }
    int count=__builtin_popcount(mask);
    int pos=count+1;
    int best=0;
    for(int i=0;i<n;i++){
        if(mask&(1<<i)){
            continue;
        }
        if(indegree[i]!=0){
            continue;
        }
        for(int &child:mp[i]){
            indegree[child]--;
        }
        best=max(best,score[i]*pos+solve(mask|(1<<i),n,indegree,mp,score));
        for(int &child:mp[i]){
            indegree[child]++;
        }
    }
    return dp[mask]=best;
  }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,vector<int>>mp;
        vector<int>indegree(n,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u].push_back(v);
            indegree[v]++;
        }
        dp.assign(1<<n,-1);
       return solve(0,n,indegree,mp,score);
    }
};