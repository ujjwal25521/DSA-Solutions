class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        if(piles.size()==h) return piles[piles.size()-1];
        int k=1;
        int j=max(h,piles[piles.size()-1]);
        while(k<j){
            int result=0;
            int idx=(k+j)/2;
            for(int i=0;i<piles.size();i++){
                if(piles[i]%idx==0){
                    result=result+piles[i]/idx;
                }
                else{
                    result=result+piles[i]/idx +1;
                }

            }
            if(result<=h){
                j=idx;
            }
            else{
                k=idx+1;
            }
        }
        return k;


        
    }
};