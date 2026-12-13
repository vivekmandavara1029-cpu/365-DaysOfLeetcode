class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0,right=0,n,zero=0,len,maxi=0;
        n=nums.size();
        while(right<n){
            if(nums[right]==0)
            zero++;
            if(zero>k){
            if(nums[left]==0)
            zero--;
            left++;}
            len=right-left+1;
            maxi=max(maxi,len);
            right++; }
    return(maxi);}
};
