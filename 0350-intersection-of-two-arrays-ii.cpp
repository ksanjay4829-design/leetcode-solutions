vector<int> intersect(vector<int>& a,vector<int>& b){unordered_map<int,int>c;for(int x:a)c[x]++;vector<int>r;for(int x:b)if(c[x]-->0)r.push_back(x);return r;}
