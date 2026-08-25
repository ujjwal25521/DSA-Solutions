class Solution {
public:
    int myAtoi(string s) {
        long long int ans=0;
        string sans;
        bool flag=false;
        bool sign=false;
        bool signp=false;
        bool dig=false;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0' && dig==false){
                dig=true;
                continue;
            }
            if(s[i]=='0' && dig==true && sans.length()==0){
                continue;
            }
            else if(s[i]=='-'&& dig==false && signp==false && sign==false){
                sign=true;
            }
            else if(s[i]=='+' && dig==false && sign==false && signp==false){
                signp=true;
                continue;
            }
            else if(s[i]==' ' && dig==false && sign ==false && signp==false) continue;

            else if(s[i]=='0' && dig==true){
                sans=sans+s[i];
            }
            else if(s[i]>48 && s[i]<58){
                sans=sans+s[i];
                dig=true;
                
                
            }
            
            else {
                flag=true;
                break;
            }
        }
        int power=sans.length()-1;
        if(sans.length()>10) {
            if(sign) return -pow(2,31);
            return pow(2,31)-1;
        }
        for(int j=0;j<sans.length();j++){
            ans=(sans[j]-48)*(pow(10,power))+ans;
            power--;
        }
        if(sign){
            ans=-ans;
        }

        if(ans<-pow(2,31)) return -pow(2,31);
        if(ans>pow(2,31)-1) return pow(2,31)-1;
        
        return ans;
    }
};