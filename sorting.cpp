// Bubble sort, it has tc of O(N^2)
// Main idea of this is that it compares two adjacents value of array,
// For array of n sized, it's outer loop runs n-1 times,
// And inner loop follows the pattern of n-1-i iterations,
// then we check if arr[j] is greater than arr[j+1]
// if yes then we swap them, and then cout our arr[i]{in a loop}
// reason behind n-1 iterations for outer loop, is that suppose n is 6
// after outer loop runs 5 times, all elements get sorted

// #include<iostream>
// using namespace std;
// int main(){
//     int n = 6;
//     int arr[n]= {23,22,45,1,7,18};
//     for(int i = 0; i<n-1; i++){
//         for(int j = 0; j<n-i-1; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
    //     for(int i = 0; i<n; i++){ // cout inside inner loop loop, if you want to see every step
    //         cout<<arr[i]<<" ";
    //     }
    //     cout<<endl;
    // }
        
        // for(int i = 0; i<n; i++){ // cout outside inner loop for one final answer
        //     cout<<arr[i]<<" ";
        // }
        
    //     return 0;
    // }



// Selection sort;
/*In this we compare elements in sorted and unsorted manner
considering first element to be smallest we make new variable and store it's value.
Then we compare it with rest of the elements
In this also outerloop runs for n-1 iterations same as bubble sort
now we give i(value) to smallestindex variable,
and inner loop starts from i+1 element till nth element
then we compare if arr[j] is smaller than indexvalue(i)
if yes then we assign the indexvalue to j;
and then swap arr[j] with smallestindex
*/

// #include<iostream>
//  using namespace std;
//  int main(){
//      int n = 6;
//      int arr[n]= {23,22,45,1,7,18};
//      int smallindex;
//      for(int i = 0; i<n-1; i++){
//         smallindex = i;
//         for(int j = i+1; j< n; j++){
//             if(arr[j]<arr[smallindex]){ // if < becomes > then descending order
//                 smallindex = j;
//             }
//         }
//         swap(arr[i],arr[smallindex]); // we have to swap value after inner loop,
//     }                                 // because we have to find smallest element of whole array
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
//      }


// insertion sort, it has same tc of O(N^2) and best case of O(N)
// in this we compare two adjacents elements in array, and then swap them
// in this smaller element shifts towards left
// outer loop runs n-1 times, and for inner loop it will run until the condition becomes false
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 6;
//     int arr[n] = {12,32,45,18,7,3};
//     for(int i = 0; i<n-1; i++){
//         int j = i;
       
//         while(j>=0 &&arr[j]>arr[j+1]){
//             // int temp = arr[j];  // here we are swapping j and j+1
//             // arr[j] = arr[j+1];
//             // arr[j+1] = temp;
//             swap(arr[j], arr[j+1]);
//             j--;     // (j--) to push a smaller number toward the front of the array.

         
//         }

//     }
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<< " ";
// //     }
// //     cout<<endl;
// // }


// // Q. Sort {0,1,1,2,0,2,0,1,0};
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 9;
//     int arr[n] = {0,1,1,2,0,2,0,1,0};
//     for (int i = 0; i < n; i++)
//     {
//       for (int j = 0; j < n-i-1; j++)
//       {
//        if(arr[j]>arr[j+1]){
//         swap(arr[j],arr[j+1]);
//        }
//       }
      
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
    
//     return 0;
// }

// Another way to solve this problem having tc O(N)
// Using count
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 9;
//     int arr[n] = {0,1,1,2,0,2,0,1,0};
//     int count0 = 0, count1 = 0, count2 = 0;
//     for (int i = 0; i < n; i++)
//     {
//        if(arr[i]==0){
//         count0--;
//        }
//        else if(arr[i]==1){
//         count1--;
//        }
//        else{
//         count2--;
//        }
//     }
//     int index = 0;
//     while(count0>=0){
//         arr[index++] = 0;
//     }
//     while(count1>=0){
//         arr[index++] = 1;
//     }
//     while(count2>=0){
//         arr[index++] = 2;
//     }
//     for (int i = 0; i < n; i++)
//     { 
//         cout<<arr[i]<<" ";
//     }
// return 0;
// }

// Another way to solve this, having tc of O(N)
// Also known as dutch flag algorithm
/*We start with three pointers
low mid and high, with initializing them 0,0,n-1.*/

// #include<iostream>
// using namespace std;
// int main(){
//     int n = 9;
//     int arr[n] = {1,2,2,1,0,1,1,0,2};
//     int low = 0, mid = 0, high = n-1;
//     while(mid<=high){ // this is the region of unsorted array
//         if(arr[mid]==0){
//             swap(arr[low],arr[mid]);
//             low++, mid++;
//         }
//         else if(arr[mid]==1){
//             mid++;
//         }
//         else{
//             swap(arr[mid],arr[high]);
//             high--;
//         }
        
//     }
//     for (int i = 0; i < n; i++)
//     {
//        cout<<arr[i]<<" ";
//     }
    

//     return 0;
// }

// #include <bits/stdc++.h>
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 4, m = 5;
//     int arr1[m] = {1,3,5,7};
//     int arr2[n] = {0,2,6,8,9};
//     int left = n-1, right = 0;
//     while(left>=0 && right<m){
//         if(arr1[left]>arr2[right]){
//             swap(arr1[left],arr2[right]);
//             left--, right++;
//         }
//         else{
//             break;
//         }
//     }
//     sort(arr1,arr1+n);
//     sort(arr2,arr2+m);

//     for(int i = 0; i <n; i++){
//         cout<<arr1[i]<< " ";
//     }
//     for(int i = 0; i< m; i++){
//         cout<<arr2[i]<< " ";
//     }

//     }

// practising dutch national flag algo,
// 4/12/26
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n = 9;
//     int arr[n] = {2,2,1,1,0,2,1,0,1};
//     int st = 0, end = n-1, mid = 0;
//     while(mid<=end){
//         if(arr[mid]==0){
//             swap(arr[st],arr[mid]);
//             st++,mid++;
//         }
//         else if(arr[mid]==1){
//             mid++;
//         }
//         else{
//             swap(arr[mid], arr[end]);
//             end--;
//         }
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }

//     return 0;
// }

// 8/12/26
#include<iostream>
using namespace std;
int main(){
    int n = 10;
    int arr[n] = {2,1,1,2,0,2,0,1,0,2};
    int st = 0, mid = 0, end = n-1;
    while(mid<=end){
        if(arr[mid]==0){
            swap(arr[st],arr[mid]);
            st++,mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid], arr[end]);
            end--;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}
   








    

 


