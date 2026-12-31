class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    int n= nums.size();
     int left =n-1;
     int right = 0;
     int k=0;
    while(right<=left){
        if(nums[right]==val){
            int temp = nums[right];
            nums[right]=nums[left];
            nums[left]=temp;
            left--;
            k++;
        }
        else{
        right++;}
     }
     return n-k;
    }
};