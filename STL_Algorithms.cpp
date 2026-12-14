// #include<iostream>
// #include<algorithm>
// #include<vector>
// #include<bits/stdc++.h>
// using namespace std;



// // sorting algorithm

// // if we want comparison to be happened on the basis of second element of pair,
//   bool comparator(pair<int,int>p1,pair<int,int>p2){
//                 if(p1.second<p2.second){
//                     return true;
//                 }
//                 if(p1.second == p2.second){
//                     return p1.first<p2.first; // this condition returns smaller p1.first, 
//                                               // if >, then p2.first will print(which is greater than p1.first)
//                 }
//                 else{
//                     return false;
//                 }
//     }

// int main(){
//     // int arr[7] = {1,45,65,22,32,89,90};
//     // sort(arr, arr+7);
//     // for(int val: arr){
//     //     cout<<val<< " ";
//     // }

//     // for (int i = 0; i < 8; i++)
//     // {
//     //    cout<<arr[i]<< " ";
//     // }

//     // vector<int>vec = {1,45,65,22,32,89,90};
//     // sort(vec.begin(), vec.end()); // by default sort gives ascending values
//     //   sort(vec.begin(), vec.end(), greater<int>()); // gives in decreasing order
//     // for(int val: vec){
//     //     cout<<val<<" ";
//     // }
//     vector<pair<int, int>>vec = {{3,1}, {14,5},{14,1},{4,7}};
//     // sort(vec.begin(), vec.end());
//     // for(auto val: vec){
//     //     cout<<val.first<<" "<<val.second<<endl;  // based on first element of pair, it is sorting now
//     // }

//     // for making it to sort by second element of pair, we make a custom comparator
//     sort(vec.begin(), vec.end(), comparator);
//     for(auto val: vec){
//         cout<<val.first<<" "<<val.second<<endl;
//     } // now it will sort according to the second element of vector


//     return 0;
// }

// Reverse algorithm

#include<iostream>
#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    vector<int>vec = {1,45,43,18,67,89,7};

    // // reverse(vec.end(), vec.begin());  // begin to end
    // //  reverse(vec.begin(), vec.end()); // end to begin (actual reverse)
    //  reverse(vec.begin()+1, vec.begin()+5); // 4th index se 1st index tak

    cout<<*(max_element(vec.begin(), vec.end()))<<endl; // gives the max value present
    cout<<binary_search(vec.begin(), vec.end(),67); // returns 1 or 0 
    // for(auto val: vec){
    //     cout<<val<< " "<<endl;
    // }

    // next_permutation algorithm
    string s = "bac";
    // next_permutation(s.begin(), s.end()); // gives bca
    // prev_permutation(s.begin(), s.end()); // gives acb  
    // for(auto val: s){
    //     cout<<val;  
    //   }
      



    return 0;
}
