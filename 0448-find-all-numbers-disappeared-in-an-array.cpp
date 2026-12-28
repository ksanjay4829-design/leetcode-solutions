vector<int> findDisappearedNumbers(vector<int>& a){vector<bool>s(a.size()+1);for(int x:a)s[x]=true;vector<int>r;for(int i=1;i<=a.size();i++)if(!s[i])r.push_back(i);return r;}
