string licenseKeyFormatting(string s,int k){string r;int c=0;for(int i=s.size()-1;i>=0;i--){if(s[i]=='-')continue;if(c==k){r+='-';c=0;}r+=toupper(s[i]);c++;}reverse(r.begin(),r.end());return r;}
