class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }

        if (freq.size() <= k) {
            return 0;
        }
        vector<int> counts;
        for (auto& p : freq) {
            counts.push_back(p.second);
        }
        sort(counts.begin(), counts.end());

        int d = counts.size() - k;
        int deletions = 0;
        for (int i = 0; i < d; i++) {
            deletions += counts[i];
        }
        return deletions;
    }
};