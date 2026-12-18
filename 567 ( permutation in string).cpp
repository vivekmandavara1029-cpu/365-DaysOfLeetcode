class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int left,i,right,count=0,n2,n1;
        vector<int>aux1(26,0);
        vector<int>aux2(26,0);
        n1=s1.size();
        n2=s2.size();
        if(n1>n2)
        return false;
         for(i=0;i<n1;i++){
            aux1[s1[i]-97]++;}
        left=0;
        right=n1-1;
         for(i=left;i<right;i++){
            aux2[s2[i]-97]++;}

        while(right<n2){
            aux2[s2[right]-97]++;
            if(aux1==aux2)
                return true;
            aux2[s2[left]-97]--;
            left++;
            right++;}
        return false;}
};
