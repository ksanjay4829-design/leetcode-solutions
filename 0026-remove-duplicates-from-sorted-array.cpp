int removeDuplicates(vector<int>& a){a.erase(unique(a.begin(),a.end()),a.end());return a.size();}
