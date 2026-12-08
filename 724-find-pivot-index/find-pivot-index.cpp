class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> left;
        int tsum = accumulate(nums.begin(), nums.end(),0);
        int l = 0;
        left.push_back(0);
        for(int i = 0; i<nums.size(); i++){
            l += nums[i];
            left.push_back(l);
        }
        int a = -1;
        for(int i = 0; i<nums.size(); i++){
            if(left[i] == tsum - (left[i] + nums[i])){
                a = i;
                break;
            }
        }
        return a;
    }
};