class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] % 2 == 0) {
                bool exist = false;
                for (int j = 0; j < n; j++) {
                    if (i != j && nums[i] == nums[j]) {
                        exist = true;
                        break;
                    }
                }
                if (!exist) {
                    return nums[i];
                }
            }
        }
        return -1;
    }
};