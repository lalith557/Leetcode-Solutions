class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int mn=nums[0],n=nums.size();
        for(int i=1;i<n;i++){
            nums[i]+=nums[i-1];
            mn=min(mn,nums[i]);
        }
        if(mn>=0) return 1;
        return -mn+1;
    }
};