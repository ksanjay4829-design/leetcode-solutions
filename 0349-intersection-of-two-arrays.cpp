vector<int> intersection(vector<int>& a,vector<int>& b){set<int>s(a.begin(),a.end());vector<int>r;for(int x:b)if(s.erase(x))r.push_back(x);return r;}
