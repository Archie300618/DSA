class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>ump;
        for(string s:arr){
            ump[s]++;
        }
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(ump[arr[i]]==1){
                cnt++;
            }
            if(cnt==k){
                return arr[i];
            }
        }
        return "";
    }
};