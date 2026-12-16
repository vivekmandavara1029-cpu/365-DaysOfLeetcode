class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int left,right,n,avg,sum=0,count=0,i;
        n=arr.size();
        for(i=0;i<k-1;i++){
            sum=sum+arr[i];}
left=0;
right=k-1;
            while(right<n){
                avg=0;
                sum=sum+arr[right];
                avg=sum/k;
                if(avg>=threshold)
                count++;
                sum=sum-arr[left];
                left++;
                right++;}
      return count;  }
};
