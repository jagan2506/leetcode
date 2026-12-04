class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
       int n=nums.size();
       int l=0;
       int max_count=0;
       int zero_count=0;
       for(int r=0;r<n;r++){
        if(nums[r]==0){
            zero_count++;
         }
        while(zero_count>k){
            if(nums[l]==0){
                zero_count--;
            }
        l++;
        }
        max_count=max(max_count,r-l+1);
       }
       return max_count;

    }
};