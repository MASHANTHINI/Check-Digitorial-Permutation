class Solution {
public:
    int fact(int val){
        if(val==0||val==1)
            return 1;
        else
            return val*fact(val-1);
    }
    bool isDigitorialPermutation(int n) {
        int sum=0;
        int temp=n;
        vector<int>arr;
        while(n>0){
            int rem=n%10;
            arr.push_back(rem);
            sum+=fact(rem);
            n=n/10;
        }
        sort(arr.begin(),arr.end());
       vector<int>sumarr;
        while(sum>0){
            sumarr.push_back(sum%10);
            sum=sum/10;
        }
        sort(sumarr.begin(),sumarr.end());
        return arr==sumarr;
    }
};
