class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int i=0,n,j,sum,count;
        vector<int>aux;
        n=code.size();
        if(k>0){
        while(i<n){
            count=0;
            sum=0;
        for(j=i+1;count<k;j++){
            sum=sum+code[j%n];
            count++;}
            aux.push_back(sum);
            i++;}}
       else if(k<0){
            i=0;
             while(i<n){
            count=0;
            sum=0;
        for(j=i;count>k;j++){
            sum=sum+code[(j+n+k)%n];
            count--;}
            aux.push_back(sum);
            i++;}}
            else{
            for(i=0;i<n;i++){
            aux.push_back(0);}}

                return(aux);}
};
