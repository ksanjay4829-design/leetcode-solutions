int maxCount(int m,int n,vector<vector<int>>& o){for(auto&x:o){m=min(m,x[0]);n=min(n,x[1]);}return m*n;}
