vector<vector<int>> generate(int n){vector<vector<int>>t;for(int i=0;i<n;i++){t.push_back(vector<int>(i+1,1));for(int j=1;j<i;j++)t[i][j]=t[i-1][j-1]+t[i-1][j];}return t;}
