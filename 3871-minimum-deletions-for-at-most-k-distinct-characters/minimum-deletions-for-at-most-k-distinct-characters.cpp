class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        int np=mp.size();
        if(np<=k){
            return 0;
        }
        multimap<int,char>mpp;
        for(auto it:mp){
            mpp.insert({it.second, it.first});
        }
        int i=0;
        int ans=0;
        for(auto it:mpp){
            ans+=it.first;
            i++;
            if((np-i)<=k){
                break;
            }
        }
        return ans;
    }
};