class Solution {
public:
    int pivotIndex(vector<int>& nums) {
    int sum = accumulate(nums.begin(), nums.end(), 0);
    int left = 0;
    int r = -1;
    for(int i = 0; i<nums.size();i++){
        if(left == sum -(left+ nums[i])){
            r = i;
            break;
        }
        left += nums[i];
    }
    return r;
}
};