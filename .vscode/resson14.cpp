#include <bits/stdc++.h>
using namespace std;

int main(){
    int h1,m1,h2,m2,v,s,m;
    cin>>h1>>m1>>h2>>m2>>v>>s>>m;  
    int mins = (h2*60+m2) - (h1*60+m1);
    if(mins<0) mins += 1440;

    int fee = 0,hour = 0;
    if(mins>30) {
        hour = (mins + 59) /60;
        for(int i=1;i<=hour;i++) {
            if(i<=3) fee +=v?15:20;
            else if(i<=6) fee +=v?30:40;
            else fee +=v?45:60;
        }
        fee = min(fee, v?400:500);
    } 
    
    int d1 = s>=2000?200:s>=1000?100:s>=500?50:0;
    d1 = min(d1, fee);
    double d2 = m ? (fee-d1)* 0.10 : 0.0;
    d2 = round(d2*100) /100 +0.0;
    double disc = d1+d2;
    double net = max(0.0, fee - disc);

    printf ("%d %.2f %.2f %.2f\n", mins,(double)fee,disc,net);
    return 0;
}

