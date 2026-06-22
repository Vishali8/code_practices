#include<iostream>
using namespace std;
int main(){
    cout<<"hello"<<endl;

    if (cout.fail()) {
        cerr<<"Error: Failed to write to stdout."<<endl;
        return 1;
    }

    return 0;
}
