class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
       int left,right,count=0,pro=1,n;
       n=nums.size();
       left=0;
       right=0;
        while(right<n){
            pro=pro*nums[right];
            while((pro>=k)&&(left<=right)){
                pro=(pro/(nums[left]));
                left++;}
                count=count+(right-left+1);
                right++;}
                return(count); }
};
