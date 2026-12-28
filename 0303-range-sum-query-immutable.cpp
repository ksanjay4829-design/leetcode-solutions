class NumArray{vector<int>p{0};public:NumArray(vector<int>& a){for(int x:a)p.push_back(p.back()+x);}int sumRange(int l,int r){return p[r+1]-p[l];}};
