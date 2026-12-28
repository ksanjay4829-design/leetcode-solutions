vector<vector<int>> flipAndInvertImage(vector<vector<int>>& m){for(auto&r:m){reverse(r.begin(),r.end());for(int&x:r)x^=1;}return m;}
