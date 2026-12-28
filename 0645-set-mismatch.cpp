vector<int> findErrorNums(vector<int>& a){int n=a.size();vector<int>c(n+1);for(int x:a)c[x]++;int d=0,m=0;for(int i=1;i<=n;i++){if(c[i]==2)d=i;if(!c[i])m=i;}return {d,m};}
