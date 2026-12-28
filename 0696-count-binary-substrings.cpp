int countBinarySubstrings(string s){int prev=0,cur=1,r=0;for(int i=1;i<s.size();i++){if(s[i]==s[i-1])cur++;else{r+=min(prev,cur);prev=cur;cur=1;}}return r+min(prev,cur);}
