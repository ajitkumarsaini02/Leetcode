class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;
        for (auto& ch : s) {
            if (!isalpha(ch) && first < (ch -'0')) {
                second = first;
                first = (ch -'0');
            } else if (!isalpha(ch) && second < (ch -'0') && first != (ch -'0')) {
                second = (ch -'0');
            }
        }
        return second;
    }
};