class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,int>ump;
        for(int x:bulbs){
            ump[x]++;
        }
        for(auto it:ump){
            if(it.second % 2 != 0){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};