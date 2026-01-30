//sum of array
 #include<iostream>
 #include<vector>
 #include<climits>
 using namespace std;

 int getmaxsum(vector<vector<int>> mat , int rows ,int col){
    int maxrowsum= INT_MIN;
    for(int i = 0;i<rows;i++){
        int sum = 0;
        for(int j = 0;j<col;j++){
            sum +=mat[j][i];
        }
        maxrowsum = max(INT_MIN,sum);
    }
    return maxrowsum;

 }
 
 int main()
 {
    //  int sum =0;
    //  int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    //  for(int i = 0;i<3;i++){
    //     for(int j = 0;j<3;j++){
    //         if(i!=j&&i){

    //             sum +=arr[i][j];
    //         }
    //     }
    


    //  }
    //  cout<<sum;



    // rows=> mat.size() 
    // cols => elements in 1 row mat[i].size();

    vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
    int rows = mat.size();
    int cols = mat[1].size();
    cout<<getmaxsum(mat,rows,cols)<<endl;
    return 0;
 }