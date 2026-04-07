#include <bits/stdc++.h>
using namespace std;

const double eps = 1e-8;
int sgn(double x) {
    if (fabs(x) < eps) return 0;  
    return x > 0 ? 1 : -1;        
}

struct Point {
    double x, y;
    Point(double x = 0, double y = 0) : x(x), y(y) {}
    bool operator==(const Point& b) const {
        return sgn(x - b.x) == 0 && sgn(y - b.y) == 0;
    }
    bool operator<(const Point& b) const {
        return sgn(x - b.x) < 0 || (sgn(x - b.x) == 0 && sgn(y - b.y) < 0);
    }
};

typedef Point Vector;

Vector operator+(Vector a, Vector b) { return Vector(a.x + b.x, a.y + b.y); }
Vector operator-(Vector a, Vector b) { return Vector(a.x - b.x, a.y - b.y); }
Vector operator*(Vector a, double t) { return Vector(a.x * t, a.y * t); }
Vector operator/(Vector a, double t) { return Vector(a.x / t, a.y / t); }

double Dot(Vector a, Vector b) { return a.x * b.x + a.y * b.y; }

double Cross(Vector a, Vector b) { return a.x * b.y - a.y * b.x; }

double Length(Vector a) { return sqrt(Dot(a, a)); }

double Distance(Point a, Point b) { return Length(a - b); }

void solve(){
    double x1,y1,x2,y2,x3,y3,x4,y4;
    cin>>x1>>y1>>x2>>y2>>x3>>y3>>x4>>y4;
    Point a(x1,y1),b(x2,y2),c(x3,y3),d(x4,y4);
    Vector ab = b - a;
    Vector ac = c - a;
    Vector ad = d - a;
    double c1 = Cross(ab, ac);
    double c2 = Cross(ab, ad);
    Vector cd = d - c;
    Vector ca = a - c;
    Vector cb = b - c;
    double c3 = Cross(cd, ca);
    double c4 = Cross(cd, cb);
    
    if(sgn(c1 * c2) <= 0 && sgn(c3 * c4) <= 0){
        cout<<"Yes"<<'\n';
    }
    else{
        cout<<"No"<<'\n';
    }
}

int main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}