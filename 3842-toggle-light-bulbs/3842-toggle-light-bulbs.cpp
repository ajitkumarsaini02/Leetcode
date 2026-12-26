class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<int> freq(101, 0);
        for (auto& bulb : bulbs) {
            freq[bulb]++;
        }

        for (int i = 0; i < 101; i++) {
            if (freq[i] % 2 == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};