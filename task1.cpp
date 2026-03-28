#include<iostream>
#include<string>
using namespace std;
class Emp
{
private:
    int id;
    string nm;
    float sal;
public:
    void setEmp()
    {
        cout<<"ID:";
        cin>>id;
        cout<<"Name:";
        cin>>nm;
        cout<<"Salary:";
        cin>>sal;
    }
    void showEmp()
    {
        cout<<"ID:"<<id<<" Name:"<<nm<<" Salary:"<<sal<<endl;
    }
};
class Mgr:public Emp
{
private:
    string dept;
    float bonus;
public:
    void setMgr()
    {
        setEmp();

        cout<<"Dept:";
        cin>>dept;

        cout<<"Bonus:";
        cin>>bonus;
    }
    void showMgr()
    {
        showEmp();
        cout<<"Dept:"<<dept<<" Bonus:"<<bonus<<endl;
    }
};
int main()
{
    Mgr m;
    m.setMgr();
    cout<<"\nDetails:\n";
    m.showMgr();
    return 0;
}
