class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n == 1) return {0};
        vector<vector<int>> adj(n);
        vector<int> inorder(n);
        for(auto it : edges){
            int u = it[0], v= it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            inorder[u]++; inorder[v]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(inorder[i] ==1) q.push(i);
        }
        int remaining = n;
        while(remaining>2){
            int sz = q.size();
            remaining-=sz;
            while(sz--){
                int node = q.front();
                q.pop();
                for(auto it : adj[node]){
                    inorder[it]--;
                    if(inorder[it] == 1) q.push(it);
                }
            }
        }
        vector<int> result;
        while(!q.empty()){
            result.push_back(q.front());
            q.pop();
        }
        return result;
    }
};