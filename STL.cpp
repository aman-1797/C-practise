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

 #include<iostream>
 #include<vector>
 using namespace std;
 int main(){
    vector<int>vec = {1,3,5,7,18,45};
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
    cout<<*(vec.begin())<<endl;  // gives 1 because it is at starting position,
    cout<<*(vec.end())<<endl;   // gives garbage value of 0,
                                // vec.end points the value after last element




    return 0;
 }
    
    