class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        vector<string> ans;
        int aliceCount = 0;
        int bobCount = 0;

        for (int i = 0; i < n; i++) {
            if (rain[i] == 0) {
                ans.push_back("None");
            } else {
                bool aliceNeeds = (i + 1 < n && rain[i + 1] == 1);
                if (aliceNeeds) {
                    if (aliceCount <= bobCount) {
                        ans.push_back("Alice");
                        aliceCount++;
                    } else {
                        ans.push_back("Bob");
                        bobCount++;
                    }
                } else {
                    ans.push_back("Bob");
                    bobCount++;
                }
            }
        }

        return ans;
    }
};