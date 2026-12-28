string convertToBase7(int n){if(!n)return "0";bool neg=n<0;n=abs(n);string r;while(n){r+=char('0'+n%7);n/=7;}if(neg)r+='-';reverse(r.begin(),r.end());return r;}
