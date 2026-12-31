class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int, int> mp;
        for (auto& edge : edges) {
            for (auto x : edge) {
                mp[x]++;
            }
        }

        for (auto& m : mp) {
            if (m.second == edges.size()) {
                return m.first;
            }
        }
        return 1;
    }
};