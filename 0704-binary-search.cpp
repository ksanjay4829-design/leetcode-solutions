int search(vector<int>& a,int t){auto it=lower_bound(a.begin(),a.end(),t);return it!=a.end()&&*it==t?it-a.begin():-1;}
