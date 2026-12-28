int pivotIndex(vector<int>& a){int t=accumulate(a.begin(),a.end(),0),l=0;for(int i=0;i<a.size();i++){if(l==t-l-a[i])return i;l+=a[i];}return -1;}
