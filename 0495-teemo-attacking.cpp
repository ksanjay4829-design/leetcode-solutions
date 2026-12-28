int findPoisonedDuration(vector<int>& t,int d){int r=d;for(int i=1;i<t.size();i++)r+=min(d,t[i]-t[i-1]);return r;}
