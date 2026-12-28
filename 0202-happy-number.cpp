bool isHappy(int n){set<int>s;while(n!=1&&!s.count(n)){s.insert(n);int t=0;while(n){t+=(n%10)*(n%10);n/=10;}n=t;}return n==1;}
