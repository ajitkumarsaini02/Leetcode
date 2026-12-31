class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for (auto& s : arr) {
            mp[s]++;
        }
        int c = 0;
        for (auto& s : arr) {
            if (mp[s] == 1) {
                c++;
                if (c == k) {
                    return s;
                }
            }
        }
        return "";
    }
};