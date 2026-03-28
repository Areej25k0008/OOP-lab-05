#include<iostream>
#include<string>
using namespace std;
class Per
{
public:
    string nm;
    int age;
};
class Teach:virtual public Per
{
public:
    string sub;
};
class Stu:virtual public Per
{
public:
    int id;
};
class TA:public Teach,public Stu
{
public:
    void setAll()
    {
        cout<<"Name:";
        cin>>nm;
        cout<<"Age:";
        cin>>age;
        cout<<"Subject:";
        cin>>sub;
        cout<<"ID:";
        cin>>id;
    }
    void showAll()
    {
        cout<<"Name:"<<nm<<" Age:"<<age<<endl;
        cout<<"Subject:"<<sub<<" ID:"<<id<<endl;
    }
};
int main()
{
    TA t;
    t.setAll();
    cout<<"\nDetails:\n";
    t.showAll();
    return 0;
}
