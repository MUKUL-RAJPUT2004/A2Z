class Solution {
public:
    double multiply(int n, double mid){
        int ans=1;
        for(int i=1; i<n; i++)    ans = ans*mid;
        return ans;
    }
    double myPow(double x, int n) {
        double low = 1, high = x, eps = 1e-6;
        while( (high-low)>eps){
            double mid = (high+low)/2.0;
            if(multiply(n, mid) > x)    high = mid;
            else low=mid;
        }
        return low;
    }
};