class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        int n, left, right;
        long long int count = 0, len;
        n = nums.size();
        left = right = 0;
        while (right < n) {
            while (left < n && nums[left] != 0) {
                left++;
            }
            right = left;
            while (right < n - 1 && nums[right + 1] == 0) {
                right++;
            }
            len = right - left + 1;
            count = count + (len * (len + 1)) / 2;
            left = right + 1;
        }
        return count - 1;
    }
};
