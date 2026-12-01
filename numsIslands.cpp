class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
      int count=0;
        size_t colsize = grid.size();
        size_t rowsize = grid[0].size();
        vector<vector<bool>> searched(colsize,vector<bool>(rowsize,false))   ; 
        for(size_t i =0; i < colsize;i++)
        {
            for(size_t j =0; j< rowsize; j++)
            {
                if(searched[i][j])
                {
                    continue;
                }
                if(grid[i][j] == '1')
                {
                    count++;
                   markIsland(searched,grid,i,j);
                }
            }
        }
        
        return count;
    }

    void markIsland(vector<vector<bool>>& searched, vector<vector<char>>& grid, size_t x, size_t y)
{
	// if(searched[x][y] || grid[x][y] == 0 || x>=grid.size() || y>= grid[0].size() || x<0 || y<0 )
	// {
	// 	return 0;
	// }
	// use demorgran to handle out of bound error (segmentation fault), only realized that after ran the codes with above condition
	if(!(x>=0 && y>=0 && x<grid.size() && y<grid[0].size() && !searched[x][y] && grid[x][y] == '1'))
	{
		return ; 
	}
	// std::cout<<"i:" <<x <<"\t j:" <<y <<'\n';
	
	searched[x][y]= true;
	markIsland(searched,grid,x,y+1);
	markIsland(searched,grid,x+1,y);
	markIsland(searched,grid,x,y-1);
	markIsland(searched,grid,x-1,y);
	

}
};
