class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        unordered_map<int,int>ump;
        for(int x:nums){
            ump[x]++;
        }
        for(auto it:ump){
            int freq=it.second;
            if(freq<2) continue;
            bool prime=true;
            for(int i=2;i*i<=freq;i++){
                if(freq%i==0){
                    prime=false;
                    break;
                }
            }
            if(prime) return true;
        }
        return false;
    }
};