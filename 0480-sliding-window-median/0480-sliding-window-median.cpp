class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int> left;
        priority_queue<int, vector<int>, greater<int>> right;
        unordered_map<int, int> mp;
        vector<double> ans;

        for (int i = 0; i < k; i++) {
            left.push(nums[i]);
        }
        for (int i = 0; i < k / 2; i++) {
            right.push(left.top());
            left.pop();
        }

        int x = k - k / 2;
        int y = k / 2;

        while (true) {
            while (!left.empty() && mp[left.top()] > 0) {
                mp[left.top()]--;
                left.pop();
            }
            while (!right.empty() && mp[right.top()] > 0) {
                mp[right.top()]--;
                right.pop();
            }

            if (k % 2 != 0) {
                ans.push_back((double)left.top());
            } else {
                ans.push_back(((double)left.top() + (double)right.top()) / 2.0);
            }

            int idx = ans.size() + k - 1;
            if (idx >= n)
                break;

            int inVal = nums[idx];
            int outVal = nums[idx - k];
            mp[outVal]++;

            if (!left.empty() && outVal <= left.top()) {
                x--;
            } else {
                y--;
            }

            if (!left.empty() && inVal <= left.top()) {
                left.push(inVal);
                x++;
            } else {
                right.push(inVal);
                y++;
            }

            if (x > y + 1) {
                right.push(left.top());
                left.pop();
                x--;
                y++;
            } else if (x < y) {
                left.push(right.top());
                right.pop();
                x++;
                y--;
            }
        }

        return ans;
    }
};