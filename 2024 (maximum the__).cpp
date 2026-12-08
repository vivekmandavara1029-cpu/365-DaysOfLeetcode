class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
            int left=0,right=0,length,n,maxi=0,count_false=0,count_true=0;
        n=answerKey.size();
        while(right<n){
            if(answerKey[right]=='T')
                count_true++;
                else
                count_false++;
                while((count_true>k)&&(count_false>k)){
                   if(answerKey[left]=='T')
                   count_true--;
                   else
                   count_false--;
                   left++;}
                   length=right-left+1;
                   maxi=max(maxi,length);
                   right++;}
            return(maxi);}
};
