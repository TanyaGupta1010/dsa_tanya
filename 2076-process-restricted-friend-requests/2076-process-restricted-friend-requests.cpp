class DSU {
    vector<int> parent, rank;
public:
    DSU(int n) : parent(n), rank(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // Path compression
        }
        return parent[x];
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);
        if (rootA != rootB) {
            if (rank[rootA] < rank[rootB]) {
                parent[rootA] = rootB;
            } else if (rank[rootA] > rank[rootB]) {
                parent[rootB] = rootA;
            } else {
                parent[rootB] = rootA;
                rank[rootA]++;
            }
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) {
            int pu = dsu.find(req[0]);
            int pv = dsu.find(req[1]);

            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;
            for (const auto& res : restrictions) {
                int px = dsu.find(res[0]);
                int py = dsu.find(res[1]);

                if ((pu == px && pv == py) || (pu == py && pv == px)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                dsu.unite(pu, pv);
            }
            ans.push_back(valid);
        }

        return ans;
    }
};