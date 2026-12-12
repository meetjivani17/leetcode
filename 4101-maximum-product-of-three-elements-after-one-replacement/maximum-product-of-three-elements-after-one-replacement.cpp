class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;
        for(auto n:nums){
            n = abs(n);
            if(n>a){
                b=a;
                a=n;
            } else if(n>b){
                b=n;
            }
        }
        return a*b*100000;
    }
};