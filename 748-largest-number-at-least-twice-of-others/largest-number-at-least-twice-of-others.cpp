class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int low=-1,second_low=-1,idx=-1;
        for(int i=0;i<nums.size();i++){
             if(nums[i]>low){
                second_low=low;
                low=nums[i];
                idx=i;
             }else if(nums[i]>second_low){
                second_low=nums[i];
             }
        }
        if(2*second_low>low){
            return -1;
        }else{
            return idx;
        }
    }
};