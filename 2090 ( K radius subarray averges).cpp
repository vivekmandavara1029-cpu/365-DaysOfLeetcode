class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
     int n,i,left,right;
     long long int sum=0;
     n=nums.size();
     vector<int>ans(n,-1); 
     left=0;
     right=2*k;
     for(i=0;i<2*k+1&&i<n;i++){
        sum=sum+nums[i];}
        i=k;
        while(right<n){
             ans[i]=(sum/(2*k+1));
            sum=sum-nums[left];
            left++;
            right++;
            if(right<n)
            sum=sum+nums[right];
            i++;}
        return(ans);  
    }
};
