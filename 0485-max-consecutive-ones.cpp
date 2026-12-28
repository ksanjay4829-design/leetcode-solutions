int findMaxConsecutiveOnes(vector<int>& a){int c=0,b=0;for(int x:a){c=x?c+1:0;b=max(b,c);}return b;}
