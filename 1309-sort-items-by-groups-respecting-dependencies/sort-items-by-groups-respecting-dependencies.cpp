class Solution {
public:
    vector<int>topological(int n,vector<vector<int>>&adj,vector<int>&indegree){
        vector<int>ans;
        stack<int>st;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                st.push(i);
            }
        }
        while(!st.empty()){
            int ap=st.top();
            ans.push_back(ap);
            st.pop();
            for(int j=0;j<adj[ap].size();j++){
                int v=adj[ap][j];
                indegree[v]--;
                if(indegree[v]==0){
                    st.push(v);
                }
            }
        }
        return ans;

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<vector<int>>adj(n);
        vector<int>indegree(n,0);
        for(int i=0;i<n;i++){
            int mp=beforeItems[i].size();
            for(int j=0;j<mp;j++){
               int u = beforeItems[i][j];
               if(group[u] == group[i]){
    adj[u].push_back(i);
    indegree[i]++;
}
            }
        }
        int ng=m;
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=ng;
                ng++;
            }
        }
        vector<int>ites;
        ites=topological(n,adj,indegree);
        vector<vector<int>>adjg(ng);
        vector<int>indegreeg(ng,0);
        for(int i=0;i<n;i++){
            int cp=beforeItems[i].size();
            for(int j=0;j<cp;j++){
                if(group[beforeItems[i][j]]!=group[i]){
                     indegreeg[group[i]]++;
                     adjg[group[beforeItems[i][j]]].push_back(group[i]);

                }
            }
        }
        vector<int>grop;
        grop=topological(ng,adjg,indegreeg);
        if(grop.size()!=ng){
    return {};
}
        vector<vector<int>>ams(ng);
        for(int i=0;i<n;i++){
    ams[group[i]].push_back(i);
}

vector<int> ans;

for(int i=0;i<grop.size();i++){

    int g = grop[i];
    vector<int> temp;
    vector<int> in(n,0);

    for(int x : ams[g]){
        for(int y : adj[x]){
            in[y]++;
        }
    }

    stack<int> st;

    for(int x : ams[g]){
        if(in[x] == 0){
            st.push(x);
        }
    }

    while(!st.empty()){

        int x = st.top();
        st.pop();

        temp.push_back(x);

        for(int y : adj[x]){
            if(group[y] == g){
                in[y]--;

                if(in[y] == 0){
                    st.push(y);
                }
            }
        }
    }

    if(temp.size() != ams[g].size()){
        return {};
    }

    for(int x : temp){
        ans.push_back(x);
    }
}

return ans;

    }
};