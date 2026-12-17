class Solution {
public:
    int returnToBoundaryCount(std::vector<int>& nums) {
        int n = nums.size();
        int r = 0;
        for (int i = 0; i < n; i++) {
            int pos = 0;
            for (int j = 0; j <= i; j++) {
                pos += nums[j];
            }
            if (pos == 0) r++;
        }
        return r;
    }
};