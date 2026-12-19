class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        vector<int>prefix(nums.size());
        prefix[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        int mini=0,maxi=nums[0];
        for(int i=0;i<nums.size();i++){
         maxi=max(maxi,prefix[i]-mini);
         mini=min(mini,prefix[i]);
        }
        return maxi;
    }
};