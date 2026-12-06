class Solution {
public:
    int maxVowels(string s, int k) {
        int left,count=0,right,maxi=0,i;
        left=0;
        right=k-1;
        for(i=left;i<=right;i++){
          if((s[i]=='a')||(s[i]=='e')||(s[i]=='i')||(s[i]=='o')||(s[i]=='u'))
          count++;}

        while(s[right]!='\0'){
         maxi=max(maxi,count);
         if((s[left]=='a')||(s[left]=='e')||(s[left]=='i')||(s[left]=='o')||(s[left]=='u'))
         count--;
         left++;
         right++;
         if((s[right]=='a')||(s[right]=='e')||(s[right]=='i')||(s[right]=='o')||(s[right]=='u'))
         count++;
          }
return(maxi);}
};
