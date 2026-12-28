int removeElement(vector<int>& a,int v){a.erase(remove(a.begin(),a.end(),v),a.end());return a.size();}
