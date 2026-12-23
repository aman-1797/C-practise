// Basic appraoch to merge two sorted arrays
// It has tc of O(n+n) extra space is being used    
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 3;
//     int arr1[n] = {1,2,3};
//     int arr2[n] = {4,5,6};
//     int arr3[2*n];
//     for (int i = 0; i < n; i++)
//     {
//         // arr3[i] = arr1[i]+arr2[i] ; //this adds the indexes value of arrays
//         // cout<<arr3[i]<<endl;
//         arr3[i] =  arr1[i]; // this stores the value of arr1 to arr3
//         arr3[n+i] = arr2[i]; // this stores the value of arr2 to arr3 at correct indexes
//         // arr3[n+i] = arr1[i]+ arr2[i]; // this is wrong
//     }
//     for (int i = 0; i < 2*n; i++) // 2*n gives total elements
//     {
//         cout<<arr3[i]<<" ";
//     }
//     return 0;
// }

// Optimized way to solve this,
// #include<iostream>
// using namespace std;
// int main(){
//     int m = 3, n = 3;
//     int arrA[m+n] = {1,2,3,0,0,0};
//     int arrB[n] = {4,5,6};
//     int index = m+n-1; // points the last empty slot in arrA
//     int j = n-1;       // index is used for just pointing the slot, we are not using it for any comparisons
//     int i = m-1;
//     while(i>=0 && j>=0){
//         if(arrB[j]>arrA[i]){
//             arrA[index] = arrB[j]; // greater value of b is stored in index
//             index--, j--;          // new index and new j is being compared from this
//         }
//         else{
//             arrA[index]==arrA[i]; // greater value of index keeps in array A
//             index--, i--;         // higher value reamins in array, and now index and i is changed
//                                   // now it will be compared with the previous j value, which was lower
//         }
//     }
//     while(j>=0){                // if arr elements gets over, but the sorting is still left then we use this,
//         arrA[index] == arrB[j]; // value of arr B elements are storing in arr A
//         index--, j--;
//     }
//     for (int i = 0; i < m+n; i++)  // i will run till m+n, because no of elements has changed from m to m+n
//     {
//         cout<<arrA[i]<< " ";
//     }
//     return 0;
// }


//  Lexicographical Permutation algorithm.
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 int n = 6;
 int pivot = -1; // for handling edge cases
 int arr[n] = {1,2,3,6,5,4};
 for (int i = n-2; i >= 0; i--)  // first we will find pivot element,
 {
    if(arr[i]<arr[i+1]){       
        pivot = i;  // pivot = i stores the current value of i inside pivot.
        break; 
 }
}
for (int i = n-1; i>pivot; i--)  // n-1 indicates the last element from where searching starts
{
    if(arr[i]>arr[pivot]){ // now finding the greater and rightmost element after pivot,
        swap(arr[i], arr[pivot]); // then we will swap the i and rightmost element
        break;
    }
}
int i = pivot+1;  //  reversing the part after pivot, using two pointer appraoch
int j = n-1;
while(i<=j){
    swap(arr[i],arr[j]);
    i++,j--;
}
for (int i = 0; i < n; i++)
{
    cout<<arr[i]<<" ";
}
    return 0;
}


