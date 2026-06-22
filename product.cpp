#include<iostream>
using namespace std;

int main(){
    string s1, s2;
    cout<<"enter 2 numbers:"<<endl;

    if (!(cin>>s1>>s2)) {
        cerr<<"Error: Failed to read input."<<endl;
        return 1;
    }

    if (s1.empty() || s2.empty()) {
        cerr<<"Error: Input strings must not be empty."<<endl;
        return 1;
    }

    cout<<s1<<"\t"<<s2<<endl;
    return 0;
}