#include<iostream>
#include<vector> // This is required if you are writing vector.
using namespace std;
int main(){
    // vector<int>vec;
    // vector<int>vec = {1,2,3};
    // cout<<vec[1]<<endl; // 2
    // vector<int>vec(3,0); // This represents 0,0,0
    // cout<<vec[2]<<endl; (3,0) = size,index
    // cout<<vec[0]<<endl;

    // for(int i : vec){ // Here i stores the value at index position.
    //     cout<<i<<endl; // 0,0,0
    // }

    // vector<char>vec = {'a','b','c','d','e'};
    // for(char val: vec){ // for each loop synatx
    //     cout<<val<<endl;
    // }
    // cout<<"size = "<<vec.size()<<endl; 

    // vector<int>vec;
    // vec.push_back(25);
    // vec.push_back(35);
    // vec.push_back(45);
    // cout<<"after push-back size = "<<vec.size()<<endl; // 3
    // for(int val: vec){  // push-back means to add something
    //     cout<<val<<endl; //25,35,45
    // }
    // vec.pop_back();
    // cout<<"after pop-back size = "<<vec.size()<<endl;
    // for(int val: vec){
    //     cout<<val<<endl; // using pop-back, last elements gets deleted.
    // }

    // cout<<vec.front()<<endl; // first index value gets printed.[vec.back] gives last value.
    // cout<<vec.at(1)<<endl; // gives value of particular index.


    vector<int>vec;
    vec.push_back(0);
    vec.push_back(2);
    vec.push_back(3);
    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl; // capacity will be 4.
    // kyunki vectors X2 se increase hote hai,

    return 0;
}