int longestPalindrome(string s){map<char,int>c;for(char x:s)c[x]++;int r=0;for(auto&p:c)r+=p.second/2*2;return r<s.size()?r+1:r;}
