/* stack
it is called last in first out*
for push,emplace tc is O(logn)
for top tc is O(1)
for pop tc is O(logn)*/

// #include<iostream>
// #include<stack>
// #include<algorithm>
// using namespace std;
// int main(){
    // stack<int>s = {7,18}; we cannot store values like this in stack
    // stack<int>s;

//     s.push(7);
//     s.push(18);
//     s.push(45);
//     s.top();
// //    cout<<s.top();
// //    while(!s.empty()){
// //     cout<<s.top()<<" ";
// //     s.pop();
// //    }
// while(s.empty()==0){ // another way to do this
//     cout<<s.top()<<" ";
//     s.pop();
// }
//    cout<<endl;

// stack<int>m;

// m.push(88);
// m.push(78);
// m.push(88);
// m.push(98);

//  stack<int>m2;
//  m2.swap(m);
//  cout<<m.size()<<endl; // prints 0, as value of m has been inserted to m2
//   cout<<m2.size()<<endl; // size is 

//     return 0;
// }


//  Queue
/* first in first out
means elements inserted from back and removed from front
we have top for getting the first value out there,

priority queue, gives the sorted order from increasing to decreasing
for implementing this, we use priority queue
for smaller to higher, we use reverse priority queue
for push,emplace tc is O(logn)
for top tc is O(1)
for pop tc is O(logn)*/


// Map, it is use to store key value pair
/* Keys are unique*/
// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     map<string, int> m;
//     m["TV"] = 100;
//     m["Mobile"] = 76;
//     m["laptop"] = 90;
//     m["watch"] = 99;
//     m.emplace("Camera",67);  // if emplace pehle likha hai to uska output aayega,
//                              // agar insert pehle likha hai to uska data output mai aayega
//     m.insert({"Camera", 45});
//     // for(auto val: m){
//     //     cout<<val.first<<" "<<val.second<<" "<<endl;
//     // }  // val.first gives they key value, and val.second gives the pair value stored in key
//     // cout<<"count: "<<m.count("Camera")<<endl;
//     // it gives output in dictionary form, a-b-c-d form
//     if(m.find("Camera")!= m.end()){ // m.end() points the value after last index, which is not present
//         cout<<"found"<<endl;
//     }else{
//         cout<<"not found"<<endl;
//     }
//     return 0;
// }

// multimap, in this we can make duplicate keys,
// we cannot use[] for multimap

// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     multimap<string, int>m;
//     m.insert({"camera", 45});
//     m.emplace("tv", 89);
//      m.emplace("tv", 89);
//       m.emplace("tv", 89);
//     //   m.erase("tv"); // it erases all the values of tv
//       m.erase(m.find("tv")); // it erases a partiular tv(key) and remaining stays in it
//     for(auto val: m){
//         cout<<val.first<<" "<<val.second<<endl; 
//     } // in multimap we get tv multiple times 

//     return 0;
// }

/*there is one more map, known as unordered map
 in this we get random order of data, duplicate keys are not allowed 
 we have to use include unordered_map
 it is most used map in dsa
 generally normal maps have tc of O(logn) in insert,erase,count
 but tc of unordered map is O(1) in majority cases in some cases tc reaches O(1)
 */

// sets are like maps, but they store only unique values
// it has same tc as of general maps of O(logn),
// it alse has insert,emplace,erase,find,size
/* it also has unordered and multi set
in which unordered set has tc of O(1)*/
 #include<iostream>
 #include<set>
 using namespace std;
 int main(){
    set<int>s;
    
    s.insert(1);
    s.insert(6);
    s.insert(6);
    s.insert(7);
    s.insert(8);
    cout<<"lower bound: "<< *(s.lower_bound(6))<<endl; // 6
    cout<<"upper bound: "<< *(s.upper_bound(6))<<endl; // 7
    // lower bound gives the value which is not less than key
    // if not than it gives just bigger value, if both are not present then it gives s.end() that is 0
    // upper bound gives the value greater than the key
    // lower and upper bound does not exist if we are taking unordered set
    for(auto val: s){
        cout<<val << " "<<endl;
    }
    cout<<"size of set: "<<s.size();






    return 0;
 }


