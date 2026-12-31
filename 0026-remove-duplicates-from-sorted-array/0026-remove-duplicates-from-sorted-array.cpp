class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
    int left =0;
    int n=nums.size();
    int k=1;
    for(int right =1;right<n;right++){
        if ( nums[left]!=nums[right]){
            left++;
            k++;
            nums[left]=nums[right];
            
        }
    }
    return k;
    }
};