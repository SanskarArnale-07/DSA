class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int total = 0;
        for(int i : nums){
            total += i;
        }
        int leftsum = 0;
        int rightsum = 0;
        for(int i = 0; i < nums.size(); i++){
            rightsum = total - leftsum - nums[i];
            if(leftsum == rightsum){
                return i;
            }
            leftsum += nums[i];
        }
        return -1;
    }
};