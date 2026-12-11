#include <iostream>
#include <cmath>
using namespace std;

double deg2rad(double x)
{
    double srad= (x*M_PI)/180;
    return srad;
}

double rad2deg(double x)
{
    double sdeg= (x*180)/M_PI;
    return sdeg;
}

double findXComponent(double L1,double L2,double mom1,double mom2)
{
    double compx=(L1*cos(mom1))+(L2*cos(mom2));
    return compx;
}
double findYComponent(double L1,double L2,double mom1,double mom2)
{
    double compy=(L1*sin(mom1))+(L2*sin(mom2));
    return compy;
}

double pythagoras(double cx,double cy)
{
    double pytha=sqrt(pow(cx,2)+pow(cy,2));
    return pytha;
}

void showResult(double j,double i)
{
    cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout<<"Length of the resultant vector = "<<j<<"\n";
    cout<<"Direction of the resultant vector (deg) = "<<i<<"\n";
    cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}
using namespace std;

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}