class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left = 0;
        double sum = 0;
        double ans = INT_MIN;
        for(int right=0;right<nums.size();right++){
            sum += nums[right];
            while(right-left+1==k){
                ans = max(ans,sum);
                sum-= nums[left];
                left++;
            }
        }return ans/k;
    }
};