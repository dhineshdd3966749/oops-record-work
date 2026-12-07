#include<iostream.h>
#include<conio.h>
class Addition
{
int a,b,c;
public:
void add()
{
cout<<"Addition program"<<endl;
}
void add(a,b)
{
cout<<"A Value: "<<a<<endl;
cout<<"B Value: "<<b<<endl;
d=a+b;
cout<<"Add Value: "<<d<<endl;
}
void add(a,b,c)
{
cout<<"A value: "<<a<<endl;
cout<<"B value: "<<b<<endl;
cout<<"C value: "<<c<<endl;
d=a+b+c;
cout<<"Add Value: "<<d<<endl;
}
};
void main()
{
clrscr();
Addition ad;
ad.add();
ad.add(10, 5);
ad.add(10, 20, 30);
getch();

}