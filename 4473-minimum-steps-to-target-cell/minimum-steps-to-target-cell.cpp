class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n=grid.size();
        int m=grid[0].size();
        int row[]={-1,0,1,0};
        int col[]={0,1,0,-1};
        int dis=INT_MAX;
        vector<int>pos(4);
        pos[0]=1;
        pos[1]=2;
        pos[2]=4;
        pos[3]=8;
        vector<vector<int>>matrix(n,vector<int>(m,dis));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        for(int i=0;i<m;i++){
            if((grid[0][i] & 1)!=0){
                matrix[0][i]=1;
                pq.push({1,{0,i}});
            }
        }
            for(int i=0;i<m;i++){
            if((grid[n-1][i] & 4)!=0){
                matrix[n-1][i]=1;
                pq.push({1,{n-1,i}});
            }
        }
        
        for(int i=0;i<n;i++){
            if((grid[i][0] & 8)!=0){
                matrix[i][0]=1;
                pq.push({1,{i,0}});
            }
        }
        
        for(int i=0;i<n;i++){
                if((grid[i][m-1] & 2)!=0){
                    matrix[i][m-1]=1;
                    pq.push({1,{i,m-1}});
                }
         }
        
        
       while(!pq.empty()) {
    int dist = pq.top().first;
    int r = pq.top().second.first;
    int c = pq.top().second.second;
    pq.pop();

    if(dist > matrix[r][c]) continue;

    for(int i = 0; i < 4; i++) {
        int nr = r + row[i];
        int nc = c + col[i];

        if(nr >= 0 && nr < n && nc >= 0 && nc < m) {
            if((grid[r][c] & pos[i]) != 0) {
                if(matrix[nr][nc] > dist + 1) {
                    matrix[nr][nc] = dist + 1;
                    pq.push({dist + 1, {nr, nc}});
                }
            }
        }
    }
}
        if(matrix[target[0]][target[1]]==dis){
            return -1;
        }
        return matrix[target[0]][target[1]];
    }
};