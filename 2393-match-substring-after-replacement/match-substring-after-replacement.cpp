class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int np=sub.size();
        vector<vector<bool>>can(128,vector<bool>(128,0));
        for(int i=0;i<mappings.size();i++){
            can[mappings[i][0]][mappings[i][1]]=1;

        }
        int i=0;
        while(true){
            int j;
            for(j=0;j<np;j++){
                if(i+j>=n){
                    return false;
                }
                if(s[i+j]!=sub[j]){
                    if(can[sub[j]][s[i+j]]!=1){
                        break;
                    }
                      
                }
            }
             if(j == np){
                return true;
            }

            i++;
           
        }
        return false;

    }
};