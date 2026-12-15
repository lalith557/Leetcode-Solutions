class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        vector<int> ans(2, 0);
        for (string& s : events) {
            if (s.size() == 2) {
                ans[0]++;
            }
            else if (s[0] == 'W') {
                if (++ans[1] == 10)
                    return ans;
            }
            else {
                ans[0] += s[0] - '0';
            }
        }
        return ans;
    }
};