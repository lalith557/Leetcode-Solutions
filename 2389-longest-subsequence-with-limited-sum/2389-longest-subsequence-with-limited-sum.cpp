class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        vector<long long> prefix(nums.size() + 1, 0);
        for(int i = 0; i < nums.size(); i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        vector<int> ans;
        for(int q : queries) {
            int low = 0;
            int high = nums.size();
            int res = 0;
            while(low <= high) {
                int mid = low + (high - low) / 2;
                if(prefix[mid] <= q) {
                    res = mid;
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
            ans.push_back(res);
        }
        return ans;
    }
};