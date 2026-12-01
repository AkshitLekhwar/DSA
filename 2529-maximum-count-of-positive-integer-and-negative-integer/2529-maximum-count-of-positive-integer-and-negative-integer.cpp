class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int minC=0;
        int maxC=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                maxC++;
            }
            if(nums[i]<0){
                minC++;
            }
        }
        return max(maxC,minC);
        
    }
};