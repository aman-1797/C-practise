// #include<iostream>
// using namespace std;
// int main(){
//     int rows,columns;
//     cout<<"enter row and column: ";
//      cin>>rows>>columns;
//     int arr[rows][columns];
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < columns; j++)
//         {
//              cin>>arr[i][j];
//         }
        
//     }
    
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < columns; j++)
//         {
//             cout<<arr[i][j]<< " ";
//         }
//         cout<<endl;
//     }
    
    
// }

// Linear search in 2d array
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int rows = 3, columns = 3;
//     int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
//     int target = 18;
//     pair<int, int> ans = {-1,-1};  // initializing the ans with -1,-1 so that if target not found then we can take the ans as -1, -1
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < columns; j++)
//         {
//         //    if(arr[i][j]== target){
//         //     cout<<"index of target is at: "<<i<<" "<<j; if we want to return in normal form like 2 2 or 1 1 
//         //     return 0;
//         //    }
//         if(arr[i][j]==target){
//             ans = {i,j};  // for giving the ans in pair form we have used pair,
            
//         }
        
//     }
//     }
//     cout<<ans.first<<" "<<ans.second;

//     return 0;
// }

// Maximum row sum in 2d array
// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 3;
//     int columns = 3;
//     int matrix[3][3] = {{1,2,3}, {4,5,1}, {7,6,-1}};

    // max row sum
    // int rowSum = INT16_MIN; // assigning minimum possible value to it,
    // for (int i = 0; i < rows; i++)
    // {
    //     int rowsum = 0; // so that after every iteration when it comes to new row, sum becomes 0
    //     for (int j = 0; j < columns; j++)
    //     {
    //        rowsum = rowsum+matrix[i][j];
    //     }
    //     rowSum = max(rowSum,rowsum);
    // }
    // cout<<rowSum<<endl;

    // max column sum
//     int colSum = INT16_MIN;
//     for (int j = 0; j < columns; j++)
//     {
//         int colsum = 0;
//         for (int i = 0; i < rows; i++)
//         {
//            colsum += matrix[i][j];
//         }
//         colSum = max(colsum,colSum);
        
//         cout<<colSum<<endl; // gives sum of each column
//     }
//     cout<<colSum; // gives max colsum



//     return 0;
// }


// diagonal sum

// this gives the sum of primary diagonal elements only
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter dimension of matrix: ";
//     cin>>n;
//     int matrix[n][n];
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//            cin>>matrix[i][j];
//         }
        
//     }
//     int sum = 0;
//     for (int i = 0; i < n; i++)
//     {
//        for (int j = 0; j < n; j++)
//        {
//         // if(i==j){ // this gives the sum of primary diagonal elements
//         //     sum += matrix[i][i];
//         // }

//         if(i==j){ // for primary diagonal
//             sum+= matrix[i][j];
//         }
//         else if(j==n-1-i){ // for secondary diagonal, when i increases j decreases 
//             sum+=matrix[i][j]; // it follows the pattern of n-1+(-i), n-1 because first element of seconday diagonal comes at last position which is, n-1
//         }
//     } 
// }

//     for (int i = 0; i < n; i++) // here we have used single loop, 
//     // since we know the relation between i and j, with the help of i only we can calculate the values
//     {
//         sum+=matrix[i][i];
//         if(i != n-1-i){
//             sum+=matrix[i][n-1-i];
//         }
//     }
    
//     cout<<"sum of matrix is: "<<sum;

//     return 0;
// }


// rows and columns are sorted and i have to find target
/*  Every row is sorted.
    Every column is sorted.
    But the entire matrix might not follow 1D sorted ordering.*/
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 4;
//     int matrix[4][4] = {
//     {10, 20, 30, 40},
//     {15, 25, 35, 45},
//     {27, 29, 37, 48},
//     {32, 33, 39, 50}
// };
// this is a brute force approach of tc O(N^2)
// int target = 45;
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < n; j++)
//     {
//         if(matrix[i][j] == target){
//             cout<<"index of target element is: "<<i<< " " << j;
//             return 0;
//         }
//     }
    
// }
// cout<<"-1";


// this is the optimal solution having tc of O(N)
/*  Every row is sorted.
    Every column is sorted.
    But the entire matrix might not follow 1D sorted ordering.*/
// int target = 45;
// int rows = 0, col = n-1;
// while(rows<n && col>=0){
//     if(target>matrix[rows][col]){
//         rows++;
//     }
//     else if(target<matrix[rows][col]){
//         col--;
//     }
//     else{
//         cout<<"index of target is: "<<rows<<" "<<col;
//         return 0;
//     }
// }

// cout<<"-1";
//     return 0;
// }

// search in a 2d matrix (non square)
/*  Every row is sorted.
     First element of each row is greater than the last element of the previous row.*/
// #include<iostream>
// using namespace std;
// int main(){
//     int m = 3, n = 4;
//     int arr[m][n] = {{1,3,5,7}, {10,11,16,20}, {23,30,34,60}};
//     int target = 34;
    // brute force approach, tc of O(M X N) same as linear search
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         if(target == arr[i][j]){
    //             cout<<i<<" "<<j;
    //             return 0;
    //         }
    //     }
        
    // }
    // cout<<"-1";

// optimal solution
// we use binary search,
// first we will calcualte mid row
//  O(logm+logn)
// int startRow = 0, endRow = m-1;
// while(startRow<=endRow){
//     int st = 0, end = n-1;
    
//     int midRow = startRow+(endRow-startRow)/2;
//     if(target>=arr[midRow][0]&& target<=arr[midRow][n-1]){
//         while(st<=end){
//             int mid = st+(end-st)/2;
//             if(target<arr[midRow][mid]){
//                 end = mid -1;
//             }
//             else if(target>arr[midRow][mid]){
//                 st = mid+1;
//             }
//             else{
//                 cout<<midRow<<" "<<mid;
//                 return 0;
//             }
//         }
//         cout<<"-1";
//         return 0;
//     }
//     else if(target<=arr[midRow][0]){
//         endRow =  midRow-1;
//     }
//     else{
//         startRow = midRow+1;
//     }
    
// }
// cout<<"-1";

//     return 0;
// }

// Search in a 2d matrix
/* In this rows as well as columns are sorted in ascending order
  Also in this q, it is not mentioned that the new element of any next row will be greater than
  the last element of previous row,
  so the previous approach will not work here*/
// #include<iostream>
// using namespace std;
// int main(){
//     int m = 5, n = 5;
//     int matrix[m][n] = {{1,4,7,11,15}, {2,5,8,12,19}, {3,6,9,16,22}, {10,13,14,17,24}, {18,21,23,26,30}};
//     int target = 5;
//     int row = 0, column = n-1;
//     while(row<m && column>=0){
//         if(target==matrix[row][column]){
//             cout<<row<<" "<<column;
//            return 0;
//         }
//         else if(target< matrix[row][column]){   
//             column--;
//         }
//         else{
//             row++;
//         }

//     }
//     cout<<"-1";
//     return 0;


// }

// Spiral matrix
#include<iostream>
using namespace std;
int main(){
    int m = 4, n = 4;
    int srow = 0, scol = 0;
    int erow = m-1, ecol = n-1;
    int matrix[4][4] = {{1,2,3,4}, {5,6,7,8}, {9,10,11,12}, {13,14,15,16}};
    while(srow<=erow && scol<=ecol){// = helps when matrix is odd,so that middle values are also taken
        //top
        for(int j = scol; j<=ecol; j++){
            cout<<matrix[srow][j]<<" ";
        }

        //right
        for (int i = srow+1; i <=erow; i++)
        {
           cout<<matrix[i][ecol]<<" ";
        }

        //bottom
        for (int j = ecol-1; j >= scol; j--){
        if(srow==erow){
            break;
        }
        
            cout<<matrix[erow][j]<<" ";
        }

        //left
        for (int i = erow-1; i >= srow; i--)
        {
            if(scol==ecol){
                break;
            }
           cout<<matrix[i][scol]<<" ";
        }
        srow++, erow--, scol++, ecol--;
        
    }

    return 0;
}