#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

string number_product(const string& s1, const string& s2){
    if (s1.empty() || s2.empty()) {
        cerr<<"Error: Input strings must not be empty."<<endl;
        return "";
    }

    for (size_t i = 0; i < s1.size(); i++) {
        if (!isdigit(static_cast<unsigned char>(s1[i]))) {
            cerr<<"Error: '"<<s1<<"' is not a valid number."<<endl;
            return "";
        }
    }
    for (size_t i = 0; i < s2.size(); i++) {
        if (!isdigit(static_cast<unsigned char>(s2[i]))) {
            cerr<<"Error: '"<<s2<<"' is not a valid number."<<endl;
            return "";
        }
    }

    int n = s1.size(), m = s2.size();
    vector<int> result(n + m, 0);

    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {
            int mul = (s1[i] - '0') * (s2[j] - '0');
            int p1 = i + j, p2 = i + j + 1;
            int sum = mul + result[p2];
            result[p2] = sum % 10;
            result[p1] += sum / 10;
        }
    }

    string product;
    for (int digit : result) {
        if (!(product.empty() && digit == 0)) {
            product += to_string(digit);
        }
    }
    return product.empty() ? "0" : product;
}

int main(){
    string s1, s2;
    cout<<"enter 2 numbers"<<endl;

    if (!(cin>>s1>>s2)) {
        cerr<<"Error: Failed to read input."<<endl;
        return 1;
    }

    string result = number_product(s1, s2);
    if (result.empty()) {
        return 1;
    }

    cout<<result<<endl;
    return 0;
}