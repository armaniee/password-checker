// password_checker.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    int u=0,l=0,d=0,sp=0;
    for(char c:s){
        if(isupper(c)) u=1;
        else if(islower(c)) l=1;
        else if(isdigit(c)) d=1;
        else sp=1;
    }
    int score = u+l+d+sp + (s.size()>=8);
    cout << (score>=4 ? "Strong" : "Weak");
}
