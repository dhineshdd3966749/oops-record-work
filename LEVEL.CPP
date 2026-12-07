#include<iostream.h>
#include<conio.h>
int a,b,c;
class bsc_aids
{
public:
void oop()
{
cout<<"object oriented program";
}

};
class bsc_aiml:public bsc_aids
{
public:
void psc()
{
cout<<"problem solving c";
}

};
class bca:public bsc_aiml
{
public:
void cm()
{
cout<<"cumputational mathametic";
}

};
void main()
{
clrscr();
bsc_aids a;
a.oop();
bsc_aiml b;
b.psc();
bca_c;
c.cm();

getch();

}