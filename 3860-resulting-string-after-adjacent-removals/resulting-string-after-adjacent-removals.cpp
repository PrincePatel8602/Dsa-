class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(!st.empty() && (abs(s[i]-st.top())==1 || (st.top()=='z'&& s[i]=='a')  || (st.top()=='a' && s[i]=='z'))){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        string sp="";
        while(!st.empty()){
            sp+=st.top();
            st.pop();
        }
        reverse(sp.begin(),sp.end());
        return sp;
    }
};