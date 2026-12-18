class Solution {
public:
    int minOperations(vector<int>& nums) {
        int temp=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<=nums[i-1]){
                int newval=nums[i-1]+1;
                temp+=newval-nums[i];
                nums[i]=newval;
            }
        }
        return temp; 
    }
};