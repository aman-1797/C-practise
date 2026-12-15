// Remove occurences
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
string s = "abcbabcbabcbabacabaabc";
string part = "abc";
int count_part = 0;
while(s.length()>0 && s.find(part)<s.length()){
    s.erase(s.find(part), part.length()); //part.length()+2 means along with abc 2 more characters will be removed
    //  s.find(part) finds the starting index of part inside s
    // s.erase(position,length)
    // s.erase( starting index of part, no of characters to be deleted)
    count_part++;
}
    cout<<"removed part lies "<<count_part<<" times"<<endl;


cout<<s;

    return  0;
}