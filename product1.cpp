#include<iostream>
#include<string>
using namespace std;

string number_product(const string& s1, const string& s2){
    long long num1 = 0, num2 = 0;
    for (size_t i = 0; i < s1.size(); i++) {
        if (s1[i] < '0' || s1[i] > '9') {
            return "Invalid input";
        }
        num1 = num1 * 10 + (s1[i] - '0');
    }
    for (size_t i = 0; i < s2.size(); i++) {
        if (s2[i] < '0' || s2[i] > '9') {
            return "Invalid input";
        }
        num2 = num2 * 10 + (s2[i] - '0');
    }
    return to_string(num1 * num2);
}

int main(){
    string s1, s2;
    cout<<"enter 2 numbers"<<endl;
    cin>>s1>>s2;
    cout<<number_product(s1, s2)<<endl;
    return 0;
}
