vector<int> constructRectangle(int a){int w=sqrt((double)a);while(a%w)w--;return {a/w,w};}
