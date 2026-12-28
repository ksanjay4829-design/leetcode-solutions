int findLHS(vector<int>& a){map<int,int>c;for(int x:a)c[x]++;int b=0;for(auto&p:c)if(c.count(p.first+1))b=max(b,p.second+c[p.first+1]);return b;}
