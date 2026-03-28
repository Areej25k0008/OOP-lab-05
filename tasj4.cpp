#include<iostream>
#include<string>
using namespace std;
class Dev
{
protected:
    string nm;
    string br;
public:
    void setD()
    {
        cout<<"Device:";
        cin>>nm;
        cout<<"Brand:";
        cin>>br;
    }
};
class Conn
{
protected:
    bool wifi;
    bool bt;
public:
    void setC()
    {
        cout<<"WiFi(1/0):";
        cin>>wifi;
        cout<<"BT(1/0):";
        cin>>bt;
    }
};
class Watch:public Dev,public Conn
{
private:
    int hr;
    int steps;
public:
    void setW()
    {
        setD();
        setC();
        cout<<"HeartRate:";
        cin>>hr;
        cout<<"Steps:";
        cin>>steps;
    }
    void showW()
    {
        cout<<"Device:"<<nm<<" Brand:"<<br<<endl;
        cout<<"WiFi:"<<wifi<<" BT:"<<bt<<endl;
        cout<<"HR:"<<hr<<" Steps:"<<steps<<endl;
    }
};
int main()
{
    Watch w;
    w.setW();
    cout<<"\nData:\n";
    w.showW();
    return 0;
}
