int maxProfit(vector<int>& p){int lo=p[0],b=0;for(int x:p){lo=min(lo,x);b=max(b,x-lo);}return b;}
