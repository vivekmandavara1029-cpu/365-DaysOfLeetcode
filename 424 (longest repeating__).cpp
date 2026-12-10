class Solution {
public:
    int characterReplacement(string s, int k) {
        int left=0,right=0,len,maxf=0,maxi=0,n;
        n=s.size();
        vector<int>aux(26,0);
        while(right<n){
            aux[s[right]-65]++;
            maxf=max(maxf,aux[s[right]-65]);
            len=right-left+1;
            if(len-maxf>k){
            aux[s[left]-65]--;
            left++;}
            len=right-left+1;
            maxi=max(maxi,len);
            right++;}
        return(maxi);
    }
};
