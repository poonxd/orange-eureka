#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "Piyaprot";
    int age = 19;
    
    cout << "ชื่อ" << name << "อายุ" << age << '\n';
    cout << "************" <<endl;

    int x,y;
    cout << "ใส่ตัวเลข";
    cin >> x;
    cin >> y;
    
    cout << x+y << x-y << x/y << x*y <<'\n';
    

    int r,b=2;
    float pi = 3.14;
    cout << "ใส่รัศมี";
    cin >> r;
    float cacu = pi*r*r;
    cout << "พื้นที่วงกลมคือ" << cacu <<endl;
    return 0;
}
