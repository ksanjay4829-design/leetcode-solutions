int islandPerimeter(vector<vector<int>>& g){int r=0;for(int i=0;i<g.size();i++)for(int j=0;j<g[0].size();j++)if(g[i][j]){r+=4;if(i&&g[i-1][j])r-=2;if(j&&g[i][j-1])r-=2;}return r;}
