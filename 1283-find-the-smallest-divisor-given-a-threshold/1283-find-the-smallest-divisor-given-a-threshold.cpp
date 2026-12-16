class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        sort(nums.begin(),nums.end());
        int result=0;
        int idx;
        int k=1;
        int j=max(threshold,nums[nums.size()-1]);
        
        

        while(k<j){
            result=0;
            
            idx=(k+j)/2;

            for(int i=0;i<nums.size();i++){
                if(nums[i]%idx==0){
                    result=result+nums[i]/idx;
                }
                else{
                    result=result+nums[i]/idx+1;
                }
            }
            
            if(result<=threshold){
                j=idx;
            }
            else {
                k=idx+1;
            }

        }
        
        return j;
        
    }
};