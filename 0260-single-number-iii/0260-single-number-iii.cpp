class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int>ans;
        unordered_map<int,int>ump;
        for(int x:nums){
            ump[x]++;
        }
        for(auto it:ump){
            if(it.second==1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};