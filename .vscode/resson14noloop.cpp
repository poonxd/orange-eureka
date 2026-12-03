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
        int ha = min(hour,3);
        int hb = max(0,min(hour,6)-3);
        int hc = max(0,hour-6);
        fee = ha*(v?15:20) + hb*(v?30:40) + hc*(v?45:60);
        fee = min(fee, v?400:500);
    } 
    
    int d1 = s>=2000?200:s>=1000?100:s>=500?50:0;
    d1 = min(d1, fee);
    double d2 = m ? (fee-d1)* 0.10 : 0.0;
    double disc = d1+d2;
    double net = max(0.0, fee - disc);

    printf ("%d %.2f %.2f %.2f\n", mins,(double)fee,disc,net);
    return 0;
}