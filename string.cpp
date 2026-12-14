// // // Character arrays are known as C strings

// /*In C++, character arrays (char[]) are fixed-size, C-style collections of characters
// terminated by a null character ('\0'), whereas strings(std::string)are dynamic,
// safe Standard Library objects that manage their own memory and 
// provide built-in text manipulation methods*/

// // #include<iostream>
// // #include<bits/stdc++.h>
// // using namespace std;
// // int main(){
// //     // int arr[] = {1,2,3};
// //     // char str[] = {'a', 'p', 'z', '\0'}; // adding null character, makes it a valid string
// //     // null character and \n takes 1 byte of space
// //     // cout<<str<<endl;
// //     // cout<<arr<<endl;  // random memory address
// //     // cout<<strlen(str)<<endl; // \0 is not included in space-length

// //     // char string[] = "hello";  // string literals, value of this cannot be changed
// //     // cout<<string<<endl;
// //     // cout<<strlen(string)<<endl;

// //     char str[100];
// //     // cout<<"Enter char array: "; // hello world
// //     // cin>>str;
// //     // cout<<"Output: "<<str<<endl; // only hello 
// //     // that is why we use cin.getline
// //     //  cout<<"Enter char array: "; 
// //     //  cin.getline(str,100);   // cin.getline(str,len,delim?)
// //     //  cout<<"Output: "<<str<<endl;

// //     //  cout<<"Enter char array: ";  // hello wor*ld
// //     //  cin.getline(str,100,'*');
// //     //  cout<<"Output: "<<str<<endl;  // hello wor

// //         // cout<<"Enter char array: ";
// //         // cin.getline(str,100);
// //         // for(char ch: str){
// //         //     cout<<ch<<" ";
// //         // }

// //     char string[] = "learning strings";
// //     int len = 0;
// //     for (char i = 0; i<string[i]!='\0'; i++)
// //     {
// //         len++;
// //     }
// //     cout<<len<<endl; // 16, includes _ 
    
// //     return 0;
// // }

// // strings
// #include<iostream>
// #include<bits/stdc++.h>
// #include<string>
// using namespace std;
// int main(){
//     // string str = "hello world"; // stores data in contiguous manner
//     // cout<<str<<" "<<endl;

//     // str = "hello"; // we can change strings during run time also,
//     // cout<<str<< " "<<endl;

//     // string s1 = "Learning";
//     // string s2 = " C++";
//     // string s3 = s1+s2;   // concatenation
//     // cout<<s3<<endl;
//     // cout<<(s1==s2)<<endl;   // gives 0
//     // cout<<(s1<s2)<<endl;   // gives 0, because it follows lexicography(dictionary)
//     // cout<<(s1.length())<<endl;

//     // string s;
//     // cin>>s;   // hello world
//     // cout<<"Enter string: "<<s<<endl;
//     // hello

//     // getline(cin,s);
//     // cout<<"Enter string: "<<s<<endl;

//     // string str = "hello world";
//     // for (char i = 0; i < str.length(); i++)
//     // {
//     //    cout<<str[i]<<" ";
//     //    // if str, then hello world hello world hello world...
//     // }
//     // cout<<endl;

//     // for(char val: str){
//     //     cout<<val<<" ";
//     // }

//     // this was for character array
// //     int n = 5;
// //     int arr[n] = {1,2,5,6,7};
// //     int st = 0, end = n-1;
// //     while(st<end){
// //         swap(arr[st],arr[end]);
// //         st++, end--;
// //     }
// //     for(int i =0; i<n; i++){
// //         cout<<arr[i]<<" ";
// //     }

// // now for strings

//     // string str = "learning c++";
//     // reverse(str.begin(), str.end());
//     // cout<<str<<" ";

//     // for(auto val: str){
//     //     cout<<val<<" ";
//     // }

//     string str ="leveil";
//     string original = str;
//     reverse(str.begin(), str.end());
//     if(str==original){
//         cout<<"given string is palindrome";
//     }
//     else{
//         cout<<"not a palindrome";
//     }

//     return 0;
// }


// Valid palindrome
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    


    return  0;
}