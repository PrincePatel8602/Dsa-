class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,vector<int>>mp;
       for(int i=0;i<n;i++){
        mp[edges[i][0]].push_back(edges[i][1]);
         mp[edges[i][1]].push_back(edges[i][0]);
       } 
       int np=mp.size();
       for(auto it:mp){
          if(it.second.size()==np-1){
            return it.first;
          }
       }
       return -1;
    }
};