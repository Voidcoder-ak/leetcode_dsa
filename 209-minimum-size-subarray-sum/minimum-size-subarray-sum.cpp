class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int minSum = INT_MAX;
        int left = 0;
        int sum = 0;
        for (int right = 0; right < n; right++) {
            sum += nums[right];
            while(sum >= target) {
                minSum = min(right - left + 1, minSum);

                sum -= nums[left];
                left++;
            }
        }
        return minSum == INT_MAX ? 0 : minSum;
    }
};