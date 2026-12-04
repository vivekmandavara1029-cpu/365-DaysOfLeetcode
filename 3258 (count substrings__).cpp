class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        int n,one=0,zero=0,count=0,left=0,right=0;
        n=s.size();
        while(right<n){
            if(s[right]=='1')
            one++;
            else 
            zero++;

            while((zero>k)&&(one>k)){  
            if(s[left]=='1')
            one--;
            else
            zero--;
            left++;}
            count=count+(right-left+1);
            right++;
        }
        return(count);
    }
};
