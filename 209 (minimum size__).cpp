class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left=0,right=0,n,mini,sum=0,length=0;
         n=nums.size();
         mini=INT_MAX;
         while(right<n){
            sum=sum+nums[right];
            while(sum>=target){
                length=right-left+1;
                mini=min(length,mini);
                sum=sum-nums[left];
                left++;}
                right++;}
            if(mini==INT_MAX)
            return(0);
         return(mini);}
