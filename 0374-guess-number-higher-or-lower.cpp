int guessNumber(int n){int l=1,h=n;while(l<=h){int m=l+(h-l)/2,g=guess(m);if(!g)return m;if(g<0)h=m-1;else l=m+1;}return -1;}
