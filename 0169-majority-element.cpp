int majorityElement(vector<int>& a){int c=0,m=0;for(int x:a){if(!c)m=x;c+=x==m?1:-1;}return m;}
