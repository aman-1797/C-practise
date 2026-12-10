//  #include<iostream>
//  #include<vector>
//  using namespace std;
//  int main(){
    // vector<int>vec;  // 0
    // vec.push_back(45);  // value 7 is assigned
    // vec.push_back(7);
    // vec.push_back(18);
    // cout<<vec.size()<<endl;  // so length is 3 [45,7,18]
    // cout<<vec.capacity()<<endl; // capacity is 4
    
    // vec.push_back(18);
    // vec.push_back(18);
    /*After adding these two elements,
    size becomes 5 but capacity becomes 8*/
    /*capacity doubles when vector fills completely*/

    // for(int val: vec){
    //     cout<<val<<endl; // 45,7,18,18,18
    // }
    // cout<<vec.size()<<endl;  
    // cout<<vec.capacity()<<endl;
    // vec.emplace_back(8); // adds the element at last, but slightly different then push_back
    // vec.pop_back(); // removes the last element present in vector
    // for(int val: vec){
    //     cout<<val<< " ";
    // }
    // cout<<"value of vec at index 3 is: "<<vec[3]<<" "<<vec.at(3)<<endl;
    // you can use vec[] or vec.at(), both are correct
    // cout<<"vector at front is: "<<vec.front()<<endl; // first element
    // cout<<"vector at back is: "<<vec.back()<<endl;   // last element
    // cout<<endl;

    // vector<int>vec = {1,3}; // gives 1 3
    // vector<int>vec(3,10);   //   10,10,10
    
//     vector<int>vec1 = {1,3,5,7,18};
//     vector<int>vec2(vec1); // vec2 takes the value of vec1
//     for(int val: vec2){
//         cout<<val<<endl;
//     }
//     return 0;
//  }

 // All the functions which he have discussed in vectors, have TC of O(1)

//  #include<iostream>
//  #include<vector>
//  using namespace std;
//  int main(){
//     vector<int>vec = {1,3,5,7,18,45};
    // vec.erase(vec.begin());   // erases the first element
    // vec.erase(vec.begin()+3); // erases 18 because, after first element is removed vector is updated
    
    // vec.erase(vec.begin()+1, vec.begin()+3);  // 1,7,18,45
    // vec.erase(start,end) in this start is included but end is not
    // vec.erase(vec.begin()+1, vec.begin()+4); // value at index 1,2,3 will be removed 
    // vec.erase function change the size but do not change the capacity

    // vec.insert((vec.begin()+3),17); // adds 17 to the 4th index,
    // vec.clear(); // clears the complete vector 
                 // but capacity remains same
    // for(int val: vec){
    //     cout<<val<<endl; 
    // }
    // cout<<vec.capacity()<<endl;
    // cout<<vec.empty();  // gives 1 because it is true
    
    // vec.begin and vec.end are two iterators
    
    // cout<<*(vec.begin())<<endl;  // gives 1 because it is at starting position,
    // cout<<*(vec.end())<<endl;   // gives garbage value of 0,
                                // vec.end points the value after last element


    // vector<int>::iterator it;
    // for(it = vec.begin(); it != vec.end(); it++){
    //     cout<<*(it)<<endl; // prints from starting elements
    // }

    // vector<int>::reverse_iterator it;  // if this is not written then compiler will not understand the type of vector
    // // for 
    // for(it = vec.rbegin(); it!=vec.rend();it++){
    //     cout<<*(it)<<endl; // prints reverse vector elements
    // }
    // rbegin points at last element, while rend points at the -1 index, means before 0th index

// Another way to write it
    // for(vector<int>::reverse_iterator it = vec.rbegin(); it!=vec.rend();it++){
    //     cout<<*(it)<<endl; // prints reverse vector elements
    // }

//     for(auto it = vec.rbegin(); it!=vec.rend();it++){
//         cout<<*(it)<<endl; // prints reverse vector elements
//     } // auto allows the compiler to understand
  
//     return 0;
//  }

 // lists,
 /* list<int>l = {1,3,7};
   they are doubly linked which means
   we can push the elements in it from front and from back as well*/

//    #include<iostream>
//    #include<vector>
//    #include<list>
//    using namespace std;
//    int main(){

//     list<int>l = {1,3,7};
//     l.push_back(18);
//      l.push_back(78);
//       l.push_front(45);


//     for(int val: l){
//         cout<<val<<" ";
//     }  //45,1,3,7,18,78 
    
//     return 0;
//    }



//Deque stand for double ended queue
// #include<iostream>
// #include<deque>
// using namespace std;
// int main(){
//     deque<int>d;
//     d.push_back(18);
//     d.push_back(45);
//     for(int val: d){
//         cout<<val<<endl;
//     }
//         return 0;
//     }


/*Deque and lists are different as
lists are doubly linked(non contagious memory), while deques are dynammic arrays(continuous memory)
because of this random access is possible in deques but not in lists
d[3] is valid but l[3] is not*/


/* Pairs are the part of utility library*/
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){

    // pair<int,int>p = {7,18};
    // pair<char,int>a = {'p',45};
    // cout<<p.second<<endl; //18
    // cout<<a.first<<endl;  //p

    // pair<int,pair<int,int>>z = {45,{18,45}};
    // cout<<z.first<<" "<<z.second.second<<endl; // 45,45

//    vector<pair<int,int>>vec = {{34,45}};
//    vector<pair<char,int>>vec = {{'p',21}};
//    for(auto val: vec){  // auto because it will now understand the datatype 
//     cout<<val.first<<" "<<val.second<<endl;
//    }
// // Another way to write it,
//    for(pair<char,int>p: vec){
//     cout<<p.first<<" "<<p.second<<endl;
//    }

//     vector<pair<char,int>>vec = {{'p',21}};
//     vec.push_back({7,18}); // assumes that you have already created a pair
//     vec.emplace_back(45,98); // at the time of insertion it automatically create the data into pair
//     for(auto val: vec){
//         cout<<val.first<<" "<<val.second<<endl;
//     }
//     // in ouput it will convert 7 and 45 into char, using ascii value
//     // because pair has first element as char,
    
// }