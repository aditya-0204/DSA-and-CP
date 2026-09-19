 for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            if(grid[i][j]==1){
                int node = i*m+j;
                dj.size[node] = 1;
            }
        }
    }