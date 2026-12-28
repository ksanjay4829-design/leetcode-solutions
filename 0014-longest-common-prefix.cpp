string longestCommonPrefix(vector<string>& s){string p=s[0];for(auto&w:s)while(w.compare(0,p.size(),p)!=0)p.pop_back();return p;}
