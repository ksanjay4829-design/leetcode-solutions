int findComplement(int n){unsigned m=1;while(m<(unsigned)n)m=(m<<1)|1;return m^n;}
