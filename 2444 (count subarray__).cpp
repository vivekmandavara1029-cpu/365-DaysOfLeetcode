class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        int idx_max,idx_min,idx_reset=-1,n,right,flag1=1,flag2=1,mini;
        long long int sum=0;
        n=nums.size();
        right=0;
        while(right<n){

            if(nums[right]==minK){
            idx_min=right;
            flag1=0;}
             if(nums[right]==maxK){
            idx_max=right;
            flag2=0;}
             if((nums[right]>maxK)||(nums[right]<minK)){
            idx_reset=right;
            flag1=flag2=1;}

               if(flag1==0&&flag2==0){
                mini=min(idx_max,idx_min);
               sum=sum + mini - idx_reset;}
        right++;}
            return sum;}        
};
