#include <iostream>
static double eps=0.01;
double fonction(double x);
void intervalle(double &a, double &b);
double aproximation(double a, double b);

int main()
{
    double a=0, b=1;
    intervalle(a, b);
    double racine = aproximation(a, b);
    std::cout << "La racine approximative est : " << racine << std::endl;

    return 0;
}

double fonction(double x)
{
    return(x*x*x -x -2);
}

void intervalle(double &a, double &b)
{
    while(fonction(a)*fonction(b)>=0)
    {
        a=a-1;
        b=b+1;
    }
}

double aproximation(double a, double b)
{
    double c;
    while(b-a>eps)
    {
        c=(a+b)/2;
        if(fonction(c)*fonction(b)<0)
        {
            a=c;
        }
        else if(fonction(c)*fonction(a)<0)
        {
            b=c;
        }
        else
        {
            return c;
        }
    }
    return((a+b)/2);
}