class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int i, pro = 1, n, right, maxi, maxi1, maxi2;
        n = nums.size();
        maxi = INT_MIN;
        maxi1 = INT_MIN;
        right = 0;
        while (right < n) {
            pro = pro * nums[right];
            maxi = max(maxi, pro);
            if (nums[right] == 0)
                pro = 1;
            right++;
        }
        pro = 1;
        right = n - 1;
        while (right > 0) {
            pro = pro * nums[right];
            maxi1 = max(maxi1, pro);
            if (nums[right] == 0)
                pro = 1;
            right--;
        }
        maxi2 = max(maxi, maxi1);
        return maxi2;
    }
};
