class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left=0,right=0,length,n,maxi=0,zero=0;
        n=nums.size();
        while(right<n){
            if(nums[right]==0)
                zero++;
                if(zero>=2){
                   if(nums[left]==0)
                   zero--;
                   left++;}
                   length=right-left;
                   maxi=max(maxi,length);
                   right++;}
            return(maxi);}
};
