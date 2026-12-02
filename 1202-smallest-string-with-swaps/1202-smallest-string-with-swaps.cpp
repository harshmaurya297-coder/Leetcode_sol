class Solution {
    void dfs(int idx, vector<vector<int>>& adj, string&    temp, vector<bool>& vis, vector<int>& index, string& s){
        vis[idx] = true;
        temp += s[idx];
        index.push_back(idx);

        for(int it : adj[idx])
            if(!vis[it])
                dfs(it, adj, temp, vis, index, s);
    }
    
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        string ans = s;
        int n = s.size();

        // adjacency matrix
        vector<vector<int>> adj(n);
        for(auto it : pairs){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<bool> vis(n, false);
        //dfs
        for(int i = 0; i < n; i++){
            if(!vis[i]){
                vector<int> index;
                string temp;

                dfs(i, adj, temp, vis, index, s);
                ranges:: sort(temp);
                ranges:: sort(index);

                for (int j = 0; j < index.size(); j++) 
                    ans[index[j]] = temp[j];
            }
        }
        return ans;
    }
};