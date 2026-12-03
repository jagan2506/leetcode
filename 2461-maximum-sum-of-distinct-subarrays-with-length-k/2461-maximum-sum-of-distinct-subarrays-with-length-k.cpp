class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n =nums.size();
         long long windowSize=0;
        unordered_map<int,int> mp; 
        for(int i=0;i<k;i++){
            windowSize+=nums[i];
            mp[nums[i]]++;
        }
        long long maxSize=0;

if(mp.size()==k){
    maxSize=windowSize;
}
        for(int i=k;i<n;i++){
            windowSize+=nums[i];
            windowSize-=nums[i-k];
            mp[nums[i]]++; 
            mp[nums[i-k]]--;
            if(mp[nums[i-k]]==0){ 
                mp.erase(nums[i-k]);
            }

            if(mp.size()==k){
                maxSize=max(windowSize,maxSize);
            }
            

        }
        
        
        return maxSize;

    }
};