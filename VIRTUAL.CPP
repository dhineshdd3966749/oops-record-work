#include<iostream.h>
#include<conio.h>
class aids
{
public:
void oops()
{
cout<<"virtual function";
cout<<"\n \t object oriented program";
}
};
class bca:virtual public aids
{
public:
void psc()
{
cout<<"\n \t problem solving c";
}
};
class cs:virtual public aids
{
public:
void cao()
{
cout<<"\n \t computer architecture and organization";
}
};
class ds : public bca,public cs
{
public:
void ai()
{
cout<<"\n \t artificial intelligence";
}
};
void main()
{
clrscr();
ds dhin;
dhin.oops();
dhin.psc();
dhin.cao();
dhin.ai();
getch();
}