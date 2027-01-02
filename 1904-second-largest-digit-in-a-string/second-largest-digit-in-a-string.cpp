class Solution {
public:
    int secondHighest(string s) {
        int h=-1;
        int sh=-1;
        for(char ch:s){
            if(isdigit(ch)){
                int a= ch-'0';
                if(a>h){
                    sh=h;
                    h=a;
                }else if(h>a && a>sh) sh=a;
            }
        }
        return sh;
    }
};