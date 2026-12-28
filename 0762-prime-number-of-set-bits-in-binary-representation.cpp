int countPrimeSetBits(int l,int r){set<int>p{2,3,5,7,11,13,17,19};int n=0;for(int i=l;i<=r;i++)n+=p.count(__builtin_popcount(i));return n;}
