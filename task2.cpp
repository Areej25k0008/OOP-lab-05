#include<iostream>
#include<string>
using namespace std;
class Per
{
protected:
    string nm;
    int age;
public:
    void setP()
    {
        cout<<"Name:";
        cin>>nm;
        cout<<"Age:";
        cin>>age;
    }
    void showP()
    {
        cout<<"Name:"<<nm<<" Age:"<<age<<endl;
    }
};
class StuPub:public Per
{
public:
    void show()
    {
        showP();
    }
};
class StuPro:protected Per
{
public:
    void work()
    {
        setP();
        showP();
    }
};
class StuPri:private Per
{
public:
    void run()
    {
        setP();
        showP();
    }
};
int main()
{
    StuPub a;
    a.setP();
    a.show();
    cout<<"\n";
    StuPro b;
    b.work();
    cout<<"\n";
    StuPri c;
    c.run();
    return 0;
}
