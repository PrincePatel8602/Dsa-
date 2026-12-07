class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        unordered_map<int,int>mp;
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                return -1;
            }
        }
        if(hamsters[0]=='H'){
            if(1<n && hamsters[1]=='H'){
                return -1;
            }
        }
         if(hamsters[n-1]=='H'){
            if((n-2)>=0 && hamsters[n-2]=='H'){
                return -1;
            }
        }
        if(n==1 && hamsters[0]=='H'){
            return -1;
        }
        if(hamsters[0]=='H'){
            mp[1]=1;
        }
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H'){
                if(mp.find(i-1)==mp.end()){
                    if(hamsters[i+1]=='.'){
                        mp[i+1]=1;
                    }else{
                        mp[i-1]=1;
                    }
                }
            }
        }
        if(hamsters[n-1]=='H'){
        if(mp.find(n-2)==mp.end()){
            mp[n-2]=1;
        }
        }
        return mp.size();
        
    }
};