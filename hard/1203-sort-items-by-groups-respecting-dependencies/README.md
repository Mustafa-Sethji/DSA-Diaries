# Sort Items by Groups Respecting Dependencies

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

There are `n` items each belonging to zero or one of `m` groups where `group[i]` is the group that the `i`-th item belongs to and it's equal to `-1` if the `i`-th item belongs to no group. The items and the groups are zero indexed. A group can have no item belonging to it.

Return a sorted list of the items such that:

- The items that belong to the same group are next to each other in the sorted list.
- There are some relations between these items where beforeItems[i] is a list containing all the items that should come before the i-th item in the sorted array (to the left of the i-th item).

Return any solution if there is more than one solution and return an **empty list** if there is no solution.

 

Original
C++
**Example 1:**

```
Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3,6],[],[],[]]
Output: [6,3,4,1,5,2,0,7]

```

**Example 2:**

```
Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3],[],[4],[]]
Output: []
Explanation: This is the same as example 1 except that 4 needs to be before 6 in the sorted list.

```

 

**Constraints:**

- 1 <= m <= n <= 3 * 104
- group.length == beforeItems.length == n
- -1 <= group[i] <= m - 1
- 0 <= beforeItems[i].length <= n - 1
- 0 <= beforeItems[i][j] <= n - 1
- i != beforeItems[i][j]
- beforeItems[i] does not contain duplicates elements.

## Solution

**Language:** C++  
**Runtime:** 136 ms (beats 13.40%)  
**Memory:** 98 MB (beats 7.77%)  
**Submitted:** 2026-12-03T09:52:01.306Z  

```cpp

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

```

---

[View on LeetCode](https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/)