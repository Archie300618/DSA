class Solution {
public:
    int gcd(int evensum,int oddsum){
        int rem;
        while(oddsum!=0){
            rem=evensum%oddsum;
            evensum=oddsum;
            oddsum=rem;
        }
        return evensum;
    }
    int gcdOfOddEvenSums(int n) {
        int evensum=0;
        int oddsum=0;
        for(int i=1;i<=n*2;i++){
            if(i%2==0){
                evensum+=i;
            }else{
                oddsum+=i;
            }
        }
        int ans=gcd(evensum,oddsum);
        return ans;
    }
};