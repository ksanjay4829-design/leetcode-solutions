double findMaxAverage(vector<int>& a,int k){double s=0;for(int i=0;i<k;i++)s+=a[i];double b=s;for(int i=k;i<a.size();i++){s+=a[i]-a[i-k];b=max(b,s);}return b/k;}
