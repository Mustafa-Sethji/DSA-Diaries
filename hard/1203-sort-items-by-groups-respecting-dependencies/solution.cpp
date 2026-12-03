
class Solution {
public:

    vector<int> topo(vector<vector<int>>& adj, int n) {

        vector<int> indegree(n, 0);

        for(int i = 0; i < n; i++) {
            for(int v : adj[i]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        vector<int> ans;

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v : adj[u]) {
                indegree[v]--;

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        if(ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a new group to every ungrouped item
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Item graph and group graph
        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        // Items belonging to each group
        vector<vector<int>> items(m);

        for(int i = 0; i < n; i++) {
            items[group[i]].push_back(i);
        }

        // Build both graphs
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                int u = prev;
                int v = i;

                // Same group: item-level dependency
                if(group[u] == group[v]) {
                    itemAdj[u].push_back(v);
                }

                // Different groups: group-level dependency
                else {
                    groupAdj[group[u]].push_back(group[v]);
                }
            }
        }

        // Topologically sort groups
        vector<int> groupOrder = topo(groupAdj, m);

        if(groupOrder.empty() && m > 0)
            return {};

        vector<int> ans;

        // Process groups in topological order
        for(int g : groupOrder) {

            // Create a graph containing only this group's items
            vector<int> localItems = items[g];

            // Map original item IDs to local IDs
            unordered_map<int,int> mp;

            for(int i = 0; i < localItems.size(); i++) {
                mp[localItems[i]] = i;
            }

            vector<vector<int>> adj(localItems.size());

            // Add internal dependencies
            for(int u : localItems) {
                for(int v : itemAdj[u]) {
                    adj[mp[u]].push_back(mp[v]);
                }
            }

            // Topological sort within this group
            vector<int> order = topo(adj, localItems.size());

            if(order.size() != localItems.size())
                return {};

            // Convert local IDs back to original item IDs
            for(int idx : order) {
                ans.push_back(localItems[idx]);
            }
        }

        return ans;
    }
};
