class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        string w = "";
        for (int i = 0; i < m; i++) {
            w += words[i];

            if (s == w) {
                return true;
            }
            if(s.size() < w.size()){
                return false;
            }
        }

        return false;
    }
};