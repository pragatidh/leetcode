class Solution {
public:
    vector<int> parent;

    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        parent[find(a)] = find(b);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(i);

        string ans = s;

        for (auto &g : groups) {
            vector<int> idx = g.second;
            string chars;

            for (int i : idx)
                chars += s[i];

            sort(idx.begin(), idx.end());
            sort(chars.begin(), chars.end());

            for (int i = 0; i < idx.size(); i++)
                ans[idx[i]] = chars[i];
        }

        return ans;
    }
};