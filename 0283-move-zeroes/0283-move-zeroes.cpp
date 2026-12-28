class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0;
        int j=1;
        if(nums.size()==1) return ;
        while(j<nums.size()){
            if(nums[i]==0){
                swap(nums[i],nums[j]);
                if(nums[i] !=0) i++;
                j++;
            }
            else if(nums[i] !=0 ){
                i++;
                j++;
            }
            else{
                j++;
            }


        }
        
    }
};