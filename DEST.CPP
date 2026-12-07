#include<iostream.h>
#include<conio.h>
class bca
{
public:
bca()
{
cout<<"bca";
cout<<"starting year:2026";
}
void oop()
{
cout<<"object oriented programming";
}
~bca()
{
cout<<"ending year:2029";
}
};
void main()
{
clrscr();
bca a;
a.oop();
getch();
}