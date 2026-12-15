class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count=0,left,right,total,merge,n,i;
        string s=to_string(num);
        string temp;
        total=stoll(s);
        n=s.size();
        left=0;
        while(left+k-1 < n){
            temp="\0";
            temp.append(s.substr(left,k));
            merge=stoll(temp);
                if(merge>0 && total%merge==0)
                    count++;
        left++;}
        return(count); }
};
