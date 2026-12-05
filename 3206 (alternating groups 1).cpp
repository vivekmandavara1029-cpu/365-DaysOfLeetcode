class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int right=0,count=0,n;
        n=colors.size();

        while(right<n){
            if(((colors[right%n]==1)&&(colors[(right+1)%n]!=1)&&(colors[(right+2)%n]==1))||((colors[right%n]==0)&&(colors[(right+1)%n]!=0)&&(colors[(right+2)%n]==0)))
           count++;
           right++;}
        return(count);}
};
