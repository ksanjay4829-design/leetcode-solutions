int numJewelsInStones(string j,string s){int n=0;for(char c:s)if(j.find(c)!=string::npos)n++;return n;}
