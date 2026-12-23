class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>v(numRows);
        int n=1;

        while(n<=numRows){
            if(n==1) {
                v[0]={1};
                n++;
                continue;
            }
            if(n==2){
                v[1]={1,1};
                n++;
                continue;
            }
            if(n>2){
                v[n-1].resize(n);
                v[n-1][0]=1;
                v[n-1][n-1]=1;
                for(int i=1;i<n-1;i++){
                    v[n-1][i]=v[n-2][i-1]+v[n-2][i];
                }
            }
            n++;
        }


    return v;
        
    }
};