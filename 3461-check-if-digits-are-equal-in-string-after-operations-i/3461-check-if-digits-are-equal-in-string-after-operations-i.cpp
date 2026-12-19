class Solution {
public:
    bool hasSameDigits(string s) {
        while(s.length()>2){
            string res="";
            for(int i=0;i<s.length()-1;i++){
            char a=s[i]-'0';
            char b=s[i+1]-'0';
            res+=char((a+b)%10 + '0');
        }
        s=res;
        }
        return s[0]==s[1];
    }
};