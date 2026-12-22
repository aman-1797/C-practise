// two sum problem
//arr = [5,2,11,7,15]
// target = 9
// we have to return the index

/* in this we calculate all the possible pairs.
then we take the pair whose sum is 9
*/ 

// brute force appraoch,tc of O(N^2)
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 6;
//     int arr[6] = {5,2,11,7,17};
//     int target = 9;
    
//     for (int i = 0; i < n; i++)
//     {
//         int first = arr[i]; 
//         for (int j = i+1; j < n; j++)
//         {
//             int second = arr[j];
//             int sum = first+second;
//             if(sum==target){
//                 cout<<i<<" "<<j;
//                 return 0;
//             }
            
//         }
        
//     }
//     cout<<"-1";

//     return 0;
// }

// optimal solution, tc O(nlogn)
// using sorting, then two pointers

// most optimized way(hashing) O(N)
// when we use maps and sets
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n = 5;
//     int arr[n] = {5,2,11,7,15};
//     int target = 9;
//     unordered_map<int,int>m;
//     for (int i = 0; i < n; i++)
//     {
    //   int first = arr[i];
    //   int second = target - first;
    //   if(m.find(second)!=m.end()){
    //     cout<<i<<" "<<m[second];
    //     return 0;
    //   }
    //   else{
    //     m[first] = i;
    //   }
    // if(m.find(second) == m.end()){  // O(1) almost constant tc
    
// this condition checks that whether the second element is present
//  in the unordered map or not, as m.end(), represents the value
// after last index, which is not in the map


    // m[first] = i; // since value is not present, we store index in first

// In this problem, second is the number we are searching for,
//  whereas i is the index we store in the map.
//     }
//     else{
//         cout<<i<<" "<<m[second];
//         return 0;
//     }
//     }
//     cout<<"-1";
    

//     return 0;
// }


// You are given a 0-indexed 2D integer matrix grid of size n * n 
// with values in the range [1, n2]. Each integer appears exactly once
//  except a which appears twice and b which is missing. The task is to
//  find the repeating and missing numbers a and b.
// Input: grid = [[1,3],[2,2]]
// Output: [2,4]
// Explanation: Number 2 is repeated and number 4 is missing 
// so the answer is [2,4].

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n = 3;
//     int grid[3][3] = {{1,2,3},{4,2,6},{7,8,9}};
//     int expsum = 0, actualsum = 0;

//     int repeat, missing;
//     unordered_set<int>s;
//     vector<int>ans;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             actualsum+=grid[i][j];
//             if(s.find(grid[i][j]) == s.end()){
//             s.insert(grid[i][j]);
//            }
//            else{
//             repeat = grid[i][j];
//             ans.push_back(repeat);
//            }
        
//         }
        
//     }
//     expsum = n*n *(n*n + 1)/2 ;
//     missing = expsum-actualsum+repeat;
//     ans.push_back(missing);

//    for(auto val: ans){
//     cout<<val<<" ";
//    }

//     cout << ans[0] << " " << ans[1]<<endl;

//     cout<<"repeat: "<<repeat<<endl;
//     cout<<"missing: "<<missing;

//     return 0;
// }

//duplicate value
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 4;
    int arr[n+1] = {1,4,3,2,2};
    int repeat;
    unordered_set<int>s;
    for (int i = 0; i <= n; i++)
    {
        if(s.find(arr[i])!= s.end()){
            repeat = arr[i];
            break;
        }
        else{
            s.insert(arr[i]);
        }
    }
    cout<<repeat;




    return 0;
}

