#include <iostream>


using namespace std;
typedef long double ld;


struct point{

    ld x, y;
    point(){}
    point(ld _x, ld _y): x(_x), y(_y) {}
    point operator+(const point &p) const { return point(x + p.x, y + p.y);}
    point operator-(const point &p) const { return point(x-p.x, y-p.y);}
    ld cross(const point &p) const { return x*p.y-y*p.x;}
    ld cross(const point &a, const point &b) const{return (a-*this).cross(b-*this);}
    ld dot(const point &p) const { return x*p.x + y*p.y;}
    ld dot(const point &a, const point &b) const {return (a-*this).dot(b-*this);}
    ld sqrlen() const { return this->dot(*this);}

};



int main(){



    return 0;
}