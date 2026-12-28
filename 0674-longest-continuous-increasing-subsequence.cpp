int findLengthOfLCIS(vector<int>& a){int c=0,b=0;for(int i=0;i<a.size();i++){c=(i&&a[i]>a[i-1])?c+1:1;b=max(b,c);}return b;}
