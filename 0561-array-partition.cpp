int arrayPairSum(vector<int>& a){sort(a.begin(),a.end());int r=0;for(int i=0;i<a.size();i+=2)r+=a[i];return r;}
