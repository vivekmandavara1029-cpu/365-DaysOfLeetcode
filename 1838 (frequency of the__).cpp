class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        int right = 0, left = 0, n;
        long long int curr_sum, expected, len, maxi = 0;
        sort(nums.begin(), nums.end());
        n = nums.size();
        curr_sum = 0;
        while (right < n) {
            curr_sum = curr_sum + nums[right];
            len = right - left + 1;
            expected = len * nums[right];
            if (expected - curr_sum > k && left < right) {
                curr_sum = curr_sum - nums[left];
                left++;
            }
            len = right - left + 1;
            maxi = max(maxi, len);
            right++;
        }
        return maxi;
    }
};

