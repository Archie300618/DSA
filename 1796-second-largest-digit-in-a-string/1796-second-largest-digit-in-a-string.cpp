class Solution {
public:
    int secondHighest(string s) {
        int num=0;
        int large=-1;
        int slarge=-1;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                num = s[i]-'0';
            if(num>large){
                slarge=large;
                large=num;
            }else if(num<large && num>slarge){
                slarge=num;
            }
            }
        }
        return slarge;
    }
};