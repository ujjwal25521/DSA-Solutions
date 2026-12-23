class Solution {
public:
    int ways(int n,vector<int>&v){
        if(n==1) return 1;
        if(n==2) return 2;
        if(v[n]!=0){
            return v[n];
        }
        return v[n]= ways(n-1,v)+ways(n-2,v);
    }
    int climbStairs(int n) {
        vector<int>v(n+1,0);
        int ans=ways(n,v);
        return ans;

        
        
        
    }
};