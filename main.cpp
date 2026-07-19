#include <iostream>

using namespace std;

float CalculateAreaCircle(float rad1,float rad2,float PI); //prototype
float CalculateAreaTriangle(float length,float width);
void DispArea();

int main()
{
    cout<<"-----------Teaching Area-----------\n";
    cout<<"-------------1. Circle-------------\n";
    cout<<"------------2. Triangle------------\n";
    cout<<"---------------Exit----------------\n";
    cout<<endl;

    float r1,r2,l,w; //declaration
    float const pi=3.14159; //initialize constant
    CalculateAreaCircle(r1,r2,pi); //calling circle function
    CalculateAreaTriangle(l,w); //calling triangle function
    return 0;
}

float CalculateAreaCircle(float rad1,float rad2,float PI) //function with parameters
{
    float Area;

    cout<< "Enter Radius: ";
    cin>>rad1;
    cout<< "Enter Radius: ";
    cin>>rad2;
    Area= PI*rad1*rad2;
    cout<< "Area of Circle: "<< Area;
    cout<<endl;
    DispArea();
    return Area;

}

void DispArea() //function without parameter
{
    cout<<"Calculated Area,Successfully!\n";
    cout<<endl;
}

float CalculateAreaTriangle(float length,float width)
{
    float area;

    cout<< "Enter Length: ";
    cin>>length;
    cout<< "Enter Width: ";
    cin>>width;
    area= 0.5*length*width;
    cout<< "Area of Triangle: "<< area;
    cout<<endl;
    DispArea(); //calling display function
    return area;
}
