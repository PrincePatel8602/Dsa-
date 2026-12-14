class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        int i=0;
        string ans="";
        string take="";

        while(i<n){
            if(s[i]==' ' && take==""){
                i++;
            }else if(s[i]!=' '){
                take+=s[i];
                i++;
            }else if(s[i]==' ' && take!=""){
                reverse(take.begin(),take.end());
                   if(ans.size()!=0){
                    ans+=" ";
                   }
                    ans+=take;
                  
                    i++;
                    take="";
                }
            }
        
        if(take!=""){
             if(ans.size()!=0){
                    ans+=" ";
                   }
             reverse(take.begin(),take.end());
            ans+=take;
        
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};