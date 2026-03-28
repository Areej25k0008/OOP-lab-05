#include<iostream>
#include<string>
using namespace std;
class Per
{
protected:
    string nm;
    int age;
public:
    Per(string n,int a)
    {
        nm=n;
        age=a;
    }
    void showP()
    {
        cout<<"Name:"<<nm<<" Age:"<<age<<endl;
    }
};
class Stu:public Per
{
protected:
    int id;
    string prog;
public:
    Stu(string n,int a,int i,string p):Per(n,a)
    {
        id=i;
        prog=p;
    }
    void showS()
    {
        showP();
        cout<<"ID:"<<id<<" Prog:"<<prog<<endl;
    }
};
class Grad:public Stu
{
private:
    string topic;
    string sup;

public:
    Grad(string n,int a,int i,string p,string t,string s):Stu(n,a,i,p)
    {
        topic=t;
        sup=s;
    }
    void showG()
    {
        showS();
        cout<<"Topic:"<<topic<<" Sup:"<<sup<<endl;
    }
};
int main()
{
    Grad g("Areeji",22,101,"CS","AI","Dr.areej");
    g.showG();
    return 0;
}
