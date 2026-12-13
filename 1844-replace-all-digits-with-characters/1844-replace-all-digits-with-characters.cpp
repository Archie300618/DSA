class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        int i=0;
        string res="";
        while(i<n){
            if(isdigit(s[i])){
                s[i]=s[i-1]+(s[i] - '0');
            }
            res+=s[i];
            i++;
        }
        return res;
    }
};