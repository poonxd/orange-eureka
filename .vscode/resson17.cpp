#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin>>n;
    string line;
    cin.ignore();
    getline(cin, line);
    long long sum=0;
    for (int i=0;i<n;i++){
        long long x;cin>>x;
        sum +=x;
    }
    cout<<line<<'\n';
    cout<<fixed<<setprecision(2)<<(double)sum/n<<'\n';
    return 0;
}