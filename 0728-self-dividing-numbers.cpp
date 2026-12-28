vector<int> selfDividingNumbers(int l,int h){vector<int>r;for(int i=l;i<=h;i++){int x=i;while(x&&x%10&&i%(x%10)==0)x/=10;if(!x)r.push_back(i);}return r;}
