class Solution {
public:
    void rotate(vector<int>& nums, int k) {
    k = k % nums.size();
    int n = nums.size();
    int left = 0; 
    int right = n - k - 1;
    while(left < right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
    left = n- k;
    right = nums.size() - 1;
    while(left< right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
    left = 0;
    right = nums.size() - 1;
    while(left < right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
    }
};