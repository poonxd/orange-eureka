#include <iostream>
#include <string>
using namespace std;

int main()
{
    float x;
    cout << "ใส่จำนวนตัวเลข" <<endl;
    cin >> x;
    if (x > 0) {
        cout << "จำนวนบวก" <<endl;
    } else if (x < 0) {
        cout << "จำนวนลบ" <<endl;
    } else {
        cout << "ศูนย์" <<endl;
    }
    return 0;
}
