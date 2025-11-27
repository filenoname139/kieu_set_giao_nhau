#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("DIEMCHUNG.inp","r",stdin);
//    freopen("DIEMCHUNG.out","w",stdout);
    int N;
    cin >> N;
    cin.ignore();
    string s1;
    getline(cin,s1);
    stringstream ss1(s1);
    int x;
    set<int> se1;
    while(ss1 >> x){
        se1.insert(x);
    }
    string s2;
    getline(cin,s2);
    stringstream ss2(s2);
    int y;
    set<int> se2;
    while(ss2 >> y){
        se2.insert(y);
    }
    set<int> se3;
	set_intersection(se1.begin(),se1.end(),se2.begin(),se2.end(),inserter(se3,se3.begin()));
    for(auto x:se3){
        cout << x << " ";
    }
    return 0;
}
