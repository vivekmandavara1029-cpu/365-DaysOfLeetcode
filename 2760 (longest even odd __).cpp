class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int length,n,left=0,right=0,maxl=0;
        n=nums.size();
    while((left<n)&&(right<n))
        if((nums[left]%2==0)&&(nums[left]<=threshold)){
            length=1;
            right=left+1;
     while((right<n)&&(nums[right-1]%2!=nums[right]%2)&&(nums[right]<=threshold)){
            right++;}
            length=right-left;
            maxl=max(maxl,length);
             left=right;}
         else
            left++;          
   return(maxl); }
};
