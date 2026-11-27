#include <iostream>
#include <fstream>

using namespace std;

int main()
{
char letter;
 cout<<"if you want insert records press y else n :"<<endl;
 cin>>letter;
 fstream out("students.txt", ios::out);
 while(letter=='y'){
    string name;
    int age,id;
    cin>>name>>age>>id;
    out<<"id "<<"name "<<"age"<<endl;
    out<<id<<' '<<name<<' '<<age<<endl;
    cout<<"press letter again ";
    cin>>letter;
 }
 out.close();



    return 0;
}
