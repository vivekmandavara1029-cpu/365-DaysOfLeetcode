class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0,n,left,right,i,maxi=0;
        n=cardPoints.size();
        left=0;
        right=k-1;
        for(i=1;i<=right;i++){
            sum=sum+cardPoints[i];}
    
       while(right>=-1){
       sum=sum+cardPoints[left];
      maxi=max(maxi,sum);
     if(right >= 0)
       sum=sum-cardPoints[right];
       right--;
       if(left==0)
       left=n;
         left--;
       }
       return(maxi);}
};
  
