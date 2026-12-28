void moveZeroes(vector<int>& a){stable_partition(a.begin(),a.end(),[](int x){return x!=0;});}
