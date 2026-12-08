class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long rs = 0;
        for(auto i:nums){
            rs += i;
        }
        long long ls = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i=0; i<n; ++i){
            ls += nums[i];
            rs -= nums[i];

            long long la = ls / (i+1);
            long long ra = (i == n-1) ? 0 : rs / (n-1-i);
            long long diff = abs(la - ra);
            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};