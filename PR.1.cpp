#include <iostream>
using namespace std;

int main() {
    int h, m, s, total;

    cout << "Enter total seconds: ";
    cin >> total;
    cout << "HH:MM:SS => "
         << total/3600 << ":"
         << (total%3600)/60 << ":"
         << total%60 << endl;

    cout << "Enter hours: ";
    cin >> h;
    cout << "Enter minutes: ";
    cin >> m;
    cout << "Enter seconds: ";
    cin >> s;

    cout << "Total seconds: "
         << h*3600 + m*60 + s;

    return 0;
}

//Output
/*
Enter total seconds: 4200
HH:MM:SS => 1:10:0
Enter hours: 4
Enter minutes: 34
Enter seconds: 30
Total seconds: 16470
*/