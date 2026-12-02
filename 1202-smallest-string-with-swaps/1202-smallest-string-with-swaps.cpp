class Solution { 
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
        //iterative dfs
        for(int i = 0; i < n; i++){
            if(!vis[i]){
                
                vector<int> index;

                priority_queue<char,vector<char>, greater<char>> maxHeap;

                stack<int> st;
                st.push(i);
                vis[i] = true;
                

                while(!st.empty()) {
                    int node = st.top();
                    st.pop();

                    index.push_back(node);
                    maxHeap.push(s[node]);

                    for(auto it: adj[node]){
                        if(!vis[it]){
                            st.push(it);
                            vis[it] = true;
                        }
                    }
                }
                
                ranges::sort(index);

                // Assign smallest characters
                for (int idx : index) {
                    ans[idx] = maxHeap.top();
                    maxHeap.pop();
                }
            }
        }
        
        return ans;
    }
};