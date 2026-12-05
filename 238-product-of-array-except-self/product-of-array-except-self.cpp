class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>res(nums.size());
        vector<int> pre(nums.size());
        pre[0] = 1;
        vector<int> suf(nums.size());
        suf[nums.size() - 1] = 1;
        for(int i = 1; i< nums.size(); i++){
            pre[i] = nums[i-1] * pre[i-1]; 
        }
        for(int j = nums.size() - 2; j >= 0; j--){
            suf[j] = nums[j+1] * suf[j+1];
        }
        for(int i = 0; i < nums.size();i++){
           res[i] = pre[i] * suf[i];
        }
        return res;
    }
};