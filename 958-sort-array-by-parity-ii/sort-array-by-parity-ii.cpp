class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n=nums.size(),s=0,e=1;
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            if(nums[i]&1){
                ans[e]=nums[i];
                e+=2;
            }else{
                ans[s]=nums[i];
                s+=2;
            }
        }
        return ans;
    }
};