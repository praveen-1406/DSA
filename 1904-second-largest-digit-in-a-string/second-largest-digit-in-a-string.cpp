class Solution {
    bool isNum(char c){
        if(c<='9' && c>='0')    return true;
        return false;
    }
public:
    int secondHighest(string s) {
        int maxi=-1,smax=-1;
        for(auto c:s){
            if(isNum(c)){
                if(c-'0'>maxi){
                    smax=maxi;
                    maxi=c-'0';
                }else if(c-'0'>smax && c-'0'!=maxi){
                    smax=c-'0';
                }
            }
        }
        return smax;
    }
};