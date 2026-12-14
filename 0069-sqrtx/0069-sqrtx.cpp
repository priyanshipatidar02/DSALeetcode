class Solution {
public:
    int mySqrt(int x) {
       long long end=x;
       long long start=1;
       long long ans =INT_MIN;
       if(x==0)return 0;
       if(x==1)return 1;
       while(start<=end){
        long long mid=(start+end)/2;
        long long sqr=mid*mid;
        if(sqr<x){
            if(ans<=mid&&sqr<x){
                ans=mid;
            }
            start=mid+1;
        }else if(sqr>x){
            if(ans<=mid&&sqr<x){
                ans=mid;
            }
            end=mid-1;
        }else{
            ans=mid;
            break;
        }
       }
       return (int)ans; 
    }
};