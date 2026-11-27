#include <iostream>
#include<fstream>
using namespace std;

int main()
{
    string x,y,z;
   ofstream out;
   out.open("fruits.txt");
   out<<"apple"<<endl;
      out<<"orange"<<endl;
   out<<"banana"<<endl;
   out<<"frish fruit";
out.close();
ifstream in;
in.open("fruits.txt");
in>>x>>y>>z;
in.close();
cout<<"the fruits is :"<<x<<' '<<y<<' '<<z;

    return 0;
}
