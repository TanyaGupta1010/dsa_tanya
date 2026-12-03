class Solution {
private:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {
        vector<int> order;
        queue<int> q;
        
        for (int i = 0; i < indegree.size(); ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);
            
            for (int next : adj[curr]) {
                if (--indegree[next] == 0) {
                    q.push(next);
                }
            }
        }
        
        return order.size() == indegree.size() ? order : vector<int>();
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // 1. Assign unique group IDs to ungrouped (-1) items
        int groupId = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }
        
        // 2. Build graphs and in-degree arrays for both items and groups
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);
        
        vector<vector<int>> groupAdj(groupId);
        vector<int> groupIndegree(groupId, 0);
        
        for (int i = 0; i < n; ++i) {
            for (int prev : beforeItems[i]) {
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;
                
                if (group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }
        
        // 3. Topologically sort items and groups independently
        vector<int> itemOrder = topoSort(itemAdj, itemIndegree);
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree);
        
        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        
        // 4. Bucket sorted items into their respective groups
        vector<vector<int>> groupedItems(groupId);
        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }
        
        // 5. Concatenate items following the sorted group order
        vector<int> result;
        for (int grp : groupOrder) {
            for (int item : groupedItems[grp]) {
                result.push_back(item);
            }
        }
        
        return result;
    }
};