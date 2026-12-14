class Solution {
public:
    
    string frequencySort(string s) {
        int n=s.size();
    vector<pair<int, char>> cp;
      unordered_map<char,int>mp;
      for(int i=0;i<n;i++){
        mp[s[i]]++;
      } 
      for(auto it:mp){
        cp.push_back({it.second,it.first});
      }
      sort(cp.begin(),cp.end(),[](auto &a,auto &b){
        if(a.first==b.first){
            return a.second>b.second;
        }
        return a.first>b.first;
      });
      string sp="";
      for(int i=0;i<cp.size();i++){
           char temp=cp[i].second;
        for(int j=0;j<cp[i].first;j++){
            sp+=temp;
        }
      }
      return sp;

    }
};