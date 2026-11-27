 #include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;
struct person{
   int age;
   string name;

};

int main()
{
int n;
cout<<"enter your num of person "<<endl;
 cin>>n;

    ofstream out;
    out.open("file.txt");
    for(int i=1;i<=n;i++){
        string name;
        int age;
        cout<<"enter the info of person "<<i<<' :';
        cin>>name>>age;
        out<<name<<' '<<age<<endl;

    }
    out.close();

    person info;
    vector<person>vec;
    ifstream in;
    in.open("file.txt");
    for(int i=1;i<=n;i++){
        in>>info.name>>info.age;
        vec.push_back(info);
    }
    in.close();
    int smaller_p=10e9;
    int older_p=0;
 string nsmaller_p="ahmed";
 string nolder_p="amr";

    ofstream outt;
    outt.open("result.txt");
    for(int i=0;i<n;i++){
        if (vec[i].age<smaller_p){
                smaller_p=vec[i].age;
            nsmaller_p=vec[i].name;
        }
           if (vec[i].age>older_p){
                older_p=vec[i].age;
           nolder_p=vec[i].name;
        }
    }
    outt<<"the smaller is :"<<nsmaller_p<<" and age is :"<< smaller_p<<endl;
      outt<<"the older is :"<<nolder_p<<" and age is :"<< older_p<<endl;
outt.close();

    return 0;
}
