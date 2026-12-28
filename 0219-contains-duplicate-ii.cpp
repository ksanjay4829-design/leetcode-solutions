bool containsNearbyDuplicate(vector<int>& a,int k){unordered_map<int,int>p;for(int i=0;i<a.size();i++){if(p.count(a[i])&&i-p[a[i]]<=k)return true;p[a[i]]=i;}return false;}
