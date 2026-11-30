class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int msum,csum,left,right,n,i;
        n=nums.size();
        double avg;
        msum=INT_MIN;
        csum=0;
        for(i=0;i<k;i++){
            csum=csum+nums[i]; }
             msum=(msum,csum);
            left=0;
            right=left+k-1;
            while(right<(n-1)){
                csum=csum-nums[left];
                left++;
                right++;
                csum=csum+nums[right];
                msum=max(msum,csum); }
            avg=(double)msum/k;
return(avg);
    }
};
