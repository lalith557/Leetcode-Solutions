class Solution {
private:
    int solve(vector<int>& a) {
        int ans = 0, r = 0, l = 0;
        sort(a.begin(), a.end());

        while (r < a.size()) {
            while (a[r] > 2 * a[l])
                l++;
            for (int i = l; i <= r; i++) {
                ans = max(ans, a[i] ^ a[r]);
            }
            r++;
        }
        return ans;
    }
public:
    int maximumStrongPairXor(vector<int>& nums) {
        return solve(nums);
    }
};