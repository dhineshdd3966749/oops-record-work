#include<iostream.h>
#include<conio.h>
class aids
{
public:
void oops()
{
cout<<"\n \t multiple inheritance";
cout<<"\n \t object oriented program";
}
};
class bca
{
public:
void psc()
{
cout<<"\n \t problem solving c";
}
};
class cs:public aids,public bca
{
public:
void cao()
{
cout<<" \n \t computer architecture and organization";
}
};
void main()
{
clrscr();
cs dhin;
dhin.oops();
dhin.psc();
dhin.cao();
getch();

}

