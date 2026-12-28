string convertToTitle(int n){string r;while(n){n--;r+=char('A'+n%26);n/=26;}reverse(r.begin(),r.end());return r;}
