#include <iostream>
#include <climits>
using namespace std;


void linearSearch(int matrix[][3],int target,int row,int column){
    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            if(target==matrix[i][j]){
                cout<<"found at position: "<<i<<","<<j;
                return;
            }
        }
    }
    cout<<"element not found.."<<endl;
}
void maxSum(int mat[][3],int row,int column){
    int maxsumrow=INT_MIN;
    for(int i=0;i<row;i++){
          int summatrix=0;
        for(int j=0;j<column;j++){
              summatrix+=mat[i][j];
        }
        maxsumrow=max(maxsumrow,summatrix);
    }
    cout<<maxsumrow;
}

int main() {
    
    // int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    // int row=4;
    // int column=3;

    // int target;
    // cout<<"enter the element to be find : ";
    // cin>>target;

    // // linearSearch(matrix,target,row,column);

    int mat[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int row = 3;
    int column = 3;

    maxSum(mat,row,column);

    return 0;
}