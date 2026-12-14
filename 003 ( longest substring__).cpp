class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0,right=0,maxi=0,maxii=0,len,n;
       vector<int>aux(256,0);
       n=s.size();
       while(right<n){
        aux[s[right]]++;
        while(aux[s[right]]>1){
        aux[s[left]]--;
        left++;}
        len=right-left+1;
        maxii=max(maxii,len);
        right++;
       } 
    return(maxii);}
};
