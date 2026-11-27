#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
string full_name;
int id;
char grade;
cout <<"enter your full name"<<endl;
getline(cin,full_name);
cout <<"enter your id"<<endl;
cin>>id;
cout <<"enter your grade"<<endl;
cin>>grade;
ofstream students;
students.open("fiile.txt");
students<<"full name :"<<full_name<<endl;
;
students<<"id :"<<id<<endl;
students<<"grade :"<<grade<<endl;

students.close()
;

    return 0;
}
