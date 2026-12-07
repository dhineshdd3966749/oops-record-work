#include<iostream.h>
#include<conio.h>
class arithematic
{
int a,b,c;
public:
void add()
{
cout<<"addition";
cout<<"_________";
cout<<"enter the first number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c = a+b;
cout<<"add:"<<c;
}
void sub()
{
cout<<"subtraction";
cout<<"__________";
cout<<"enter the first number";
cin>>a;
cout<<"enter the seond number";
cin>>b;
c = a-b;
cout<<"sub:"<<c;
}
void mul()
{
cout<<"multipliction";
cout<<"_____________";
cout<<"enter the first number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c = a*b;
cout<<"mul:"<<c;
}
void div()
{
cout<<"divition";
cout<<"_--------";
cout<<"enter the first number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c = a/b;
cout<<"div:"<<c;
}
void mod()
{
cout<<"modulus";
cout<<"_______";
cout<<"enter the number";
cin>>a;
cout<<"enter the second";
cin>>b;
c = a%b;
cout<<"mod:"<<c;
}
};
void main()
{
clrscr();
arithematic ar;
ar.add();
ar.sub();
ar.mul();
ar.div();
ar.mod();

getch();
}