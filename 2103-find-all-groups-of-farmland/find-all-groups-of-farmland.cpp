class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
            if(land[i][j]==1 && (i==0 ||  land[i-1][j]!=1) && (j==0  || land[i][j-1]!=1)){
                int a=i;
                int b=j;
                int c=i;
                int d=j;
                while(true){
                    a++;
                    if(a<n && land[a][j]==1){
                        c=a;
                    }else{
                        break;
                    }
                }
                while(true){
                    b++;
                    if(b<m && land[i][b]==1){
                        d=b;
                    }else{
                        break;
                    }
                }
                ans.push_back({i,j,c,d});
            }
        }
        }
        return ans;
    }
};