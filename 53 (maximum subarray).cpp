class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int running,maxi,n,left=0;
        running=maxi=INT_MIN;
        n=nums.size();
        while(left<n){
            if(nums[left]>(long long)running+nums[left])
            running=nums[left];
            else
            running=running+nums[left];
            maxi=max(running,maxi);
            left++; }
            return maxi;
    }
};
