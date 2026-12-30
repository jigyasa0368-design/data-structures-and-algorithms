class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum=0;
        vector<int>rightsum(nums.size(),0);
        for(int i=nums.size()-2;i>=0;i--){
            sum+=nums[i+1];
            rightsum[i]=sum;
        }
        int leftsum=0;
        for(int i=0;i<nums.size();i++){
            if(leftsum==rightsum[i]) return i;
            leftsum+=nums[i];
        }
        return -1;  
    }
};