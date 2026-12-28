int missingNumber(vector<int>& a){int r=a.size();for(int i=0;i<a.size();i++)r^=i^a[i];return r;}
