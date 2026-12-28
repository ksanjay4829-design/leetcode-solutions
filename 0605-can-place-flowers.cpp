bool canPlaceFlowers(vector<int>& f,int n){for(int i=0;i<f.size();i++)if(!f[i]&&(i==0||!f[i-1])&&(i+1==f.size()||!f[i+1])){f[i]=1;n--;}return n<=0;}
