int distributeCandies(vector<int>& c){unordered_set<int>s(c.begin(),c.end());return min(s.size(),c.size()/2);}
