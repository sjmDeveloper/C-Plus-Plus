#include <functional>
#include <cmath>
#include <cassert> 
enum direction{right = 1,left = -1};
/// @brief that return is continue f by x0
/// @tparam E x0 in E
/// @tparam F f(x0) in F
/// @param function that function who  is continue
/// @param x0 that x0 if f is continue by it
/// @param h that number ~=0 x=lim t->x0 t = x0+h 
/// @param epsilon |f(x)-f(x0)|<epsilon
/// @param d  direction of continuity d=left=>lim t-<>x=x0-h
/// @return F
template<typename E=double,typename  F=double> 
bool isContinue(std::function<F(E)> function ,E  x0,direction d,E h =1e-7,E epsilon =1e-5)
{ 
    
    try{function(x0);}
    catch(...){return false;}
    
    
    E x = x0+(h*d);
    
    return std::abs(function(x)-function(x0))<epsilon;
}

int main()
{
    //test  
    assert((isContinue<double, double>([](double x) { return std::sqrt(x); }, 2.0, left)==true));
    assert((isContinue<double, double>([](double x) { return int(x); }, 2.0, left)==false));
    assert((isContinue<double, double>([](double x) { return x*2; }, 2.0, left)==true)); 

    return 0;

}
