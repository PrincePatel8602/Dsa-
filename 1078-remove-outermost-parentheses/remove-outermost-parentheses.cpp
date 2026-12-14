class Solution {
public:
    string removeOuterParentheses(string s) {
        int n=s.size();
        stack<pair<char,int>>st;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                st.push({'(',i});
            }else {
                if(st.size()==1){
                    mp[i]=1;
                    mp[st.top().second]=1;
                    st.pop();
                }else{
                    st.pop();
                }
            }
        }
        string ans="";
        for(int i=0;i<n;i++){
            if(mp.find(i)==mp.end()){
                ans+=s[i];
            }
        }
        return ans;

    }
};