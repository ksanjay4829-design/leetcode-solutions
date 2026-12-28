char nextGreatestLetter(vector<char>& a,char t){auto it=upper_bound(a.begin(),a.end(),t);return it==a.end()?a[0]:*it;}
