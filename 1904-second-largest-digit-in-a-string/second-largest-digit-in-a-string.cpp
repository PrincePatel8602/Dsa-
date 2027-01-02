class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        priority_queue<int,vector<int>>pq;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                pq.push(int(s[i]-'0'));
            }
        }
        int count=0;
        int prev=-1;
        while(!pq.empty()){
            
            if(prev==pq.top()){
                pq.pop();

            }else if(prev!=pq.top()){
                count++;
                prev=pq.top();
                pq.pop();
            }
            if(count==2){
                return prev;
            }
        }
        return -1;
    }
};