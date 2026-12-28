class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int left, right, count = 0, n, idx, len, flag, temp, sum = 0;
        left = 0;
        right = 1;
        n = nums.size();
        while (right < n) {
            flag = 1;
            idx = abs(nums[left] - nums[right]);
            while (right < n - 1 && abs(nums[right] - nums[right + 1]) == idx) {
                right++;
            }
            len = right - left + 1;
            if (len > 2) {
                sum = 0;
                temp = len - 2;
                while (temp > 0) {
                    sum = sum + temp;
                    temp--;
                }
                count = count + (sum);
            }
            left = right;
            right++;
        }
        return count;
    }
};
