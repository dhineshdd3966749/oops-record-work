#include<iostream.h>
#include<conio.h>
class aids
{
public:
void opps()
{
cout<<"\n \t object oriented program";
}
};
class bca :public aids
{
public:
void psc()
{
cout<<"problem solving c";
}
};
void main()
{
clrscr();
bca dhina;
dhina.opps();
dhina.psc();
getch();
}