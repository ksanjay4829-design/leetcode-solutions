bool detectCapitalUse(string w){int u=0;for(char c:w)if(isupper(c))u++;return u==0||u==w.size()||(u==1&&isupper(w[0]));}
