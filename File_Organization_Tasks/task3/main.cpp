 #include <iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream out("welcome.txt");
    out<<"hello everybody";
    out.seekp(11);
    out<<"one ";
    out.close();
    ifstream in("welcome.txt");
    string n;
    getline(in,n);
    cout<<n;
    return 0;
}
