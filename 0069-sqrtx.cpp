int mySqrt(int x){long long l=0,h=x;while(l<h){long long m=(l+h+1)/2;if(m*m<=x)l=m;else h=m-1;}return l;}
