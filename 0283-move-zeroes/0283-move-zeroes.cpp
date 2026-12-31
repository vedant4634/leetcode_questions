class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left =0;
        int right =0;
        int n=nums.size();
        for (int i=right;i<n;i++){
            if(nums[right]!=0){
                int temp = nums[right];
                nums[right]=nums[left];
                nums[left]=temp;
                left++;
            }
            right++;
        }
    }
};