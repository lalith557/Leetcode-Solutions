class NumArray {
    vector<int> prefix;
public:
    NumArray(vector<int>& nums) {
        int sum=0;
        int n=nums.size();
        prefix.resize(n);

        for(int i=0;i<n;i++){
            sum=sum+nums[i];
            prefix[i]=sum;
        }
        
        
    }
    
    int sumRange(int left, int right) {
        if(left>0){
                return prefix[right]-prefix[left-1];
            }
            else{
                return prefix[right];
            }
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */