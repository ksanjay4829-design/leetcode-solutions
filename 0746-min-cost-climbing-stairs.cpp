int minCostClimbingStairs(vector<int>& c){int a=0,b=0;for(int i=2;i<=c.size();i++){int t=min(b+c[i-1],a+c[i-2]);a=b;b=t;}return b;}
