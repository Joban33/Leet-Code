class Solution {
public:
    int pivotIndex(vector<int>& nums) {
    int totalSum = 0;
    int leftSum = 0;

    // Block 1: Calculate total sum
    for(int i=0; i<nums.size(); i++){
        totalSum += nums[i];
    }
    // Block 2: Find pivot index
    int pivot;
    for(int i = 0; i<nums.size(); i++){
        pivot = totalSum - leftSum - nums[i];
        
        if(pivot==leftSum){
            return i;
        }
        leftSum += nums[i];

    }
    return -1;
}
};