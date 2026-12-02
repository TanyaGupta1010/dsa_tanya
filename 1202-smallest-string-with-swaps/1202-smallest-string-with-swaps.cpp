class UnionFind {
private:
    vector<int> parent;
    vector<int> rank;

public:
    UnionFind(int n) : parent(n), rank(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // Path compression
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX != rootY) {
            // Union by rank
            if (rank[rootX] < rank[rootY]) {
                parent[rootX] = rootY;
            } else if (rank[rootX] > rank[rootY]) {
                parent[rootY] = rootX;
            } else {
                parent[rootY] = rootX;
                rank[rootX]++;
            }
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        UnionFind uf(n);

        // 1. Group connected indices
        for (const auto& pair : pairs) {
            uf.unite(pair[0], pair[1]);
        }

        // 2. Collect indices for each connected component
        vector<vector<int>> components(n);
        for (int i = 0; i < n; ++i) {
            components[uf.find(i)].push_back(i);
        }

        // 3. Sort characters within each component and place them back
        for (const auto& indices : components) {
            if (indices.empty()) continue;

            string chars = "";
            for (int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());

            for (size_t i = 0; i < indices.size(); ++i) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};