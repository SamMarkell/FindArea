#include<iostream>

using namespace std;


int main() {
    //user == 1; //triangle
    //user == 2; //rectangle
    //user == 3; //square
    //user == 4; //circle
    //user == 5; //trapezoid
    int choice;
    cout<<"Select the area you want to compute\n";
    cout<<"Insert 1 for triangle\n";
    cout<<"Insert 2 for rectangle\n";
    cout<<"Insert 3 for square\n";
    cout<<"Insert 4 for circle\n";
    cout<<"Insert 5 for trapezoid\n";
    cout<<"Insert 6 for cancellation\n\n";
    cout<<"What is your choice?\n";
    cin>>choice;
    if(choice == 1) {
        //Prompt for the base and height of the triangle
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: Triangle\n\n";
        cout<<"Provide the base and height of the triangle"<<endl;
        int base;
        int height;
        cin>>base;
        cin>>height;
        if (base <= 0 && height <= 0) {
            cout<<"Invalid Base and Height"<<endl;
        }else if (base <= 0) {
            cout<<"Invalid Base"<<endl;
        }else if (height <= 0) {
            cout<<"Invalid Height"<<endl;
        }else {
            float triangle_area = (base * height)/2.0;
            cout<< triangle_area << endl;
        }
    }else if(choice == 2) {
        //Prompt for the unequal sides of the rectangle
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: Rectangle\n\n";
        cout<<"Provide the length and width of the rectangle\n";
        int length, width;
        cin>>length;
        cin>>width;
        if (length <= 0 && width <= 0) {
            cout<<"Invalid Length and Width"<<endl;
        }else if (length <= 0) {
            cout<<"Invalid Length"<<endl;
        }else if (width <= 0) {
            cout<<"Invalid Width"<<endl;
        }else {
            int rectangle_area = length * width;
            cout<< rectangle_area << endl;
        }
    }else if(choice == 3) {
        //Prompt for equal sides of the square
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: Square\n\n";
        cout<<"Provide a side length of the square\n";
        int side;
        cin>>side;
        if (side <= 0) {
            cout<<"Invalid Side Length"<<endl;
        }else {
            int square_area = side * side;
            cout<< square_area << endl;
        }
    }else if(choice == 4) {
        //Prompt for the radius of the circle
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: Circle\n\n";
        cout<<"Provide the radius of the circle\n";
        int radius;
        cin>>radius;
        if (radius <= 0) {
            cout<<"Invalid Radius"<<endl;
        }else {
            float circle_area = (radius * radius)*3.14159;
            cout<< circle_area << endl;
        }
    }else if(choice == 5) {
        //Prompt for the bases of the trapezoid
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: Trapezoid\n\n";
        cout<<"Provide Base 1, Base 2, and the height of the trapezoid\n";
        int b1;
        int b2;
        int height;
        cin>>b1;
        cin>>b2;
        cin>>height;
        if (b1 <= 0 && b2 <= 0 && height <= 0) {
            cout<<"Invalid Base 1, Base 2 and Height"<<endl;
        }else if (b1 <= 0 && b2 <= 0) {
            cout<<"Invalid Base 1 and Base 2"<<endl;
        }else if (b1 <= 0 && height <= 0) {
            cout<<"Invalid Base 1 and Height"<<endl;
        }else if (height <= 0 && b2 <= 0) {
            cout<<"Invalid Base 2 and Height"<<endl;
        }else if (b1 <= 0) {
            cout<<"Invalid Base 1"<<endl;
        }else if (b2 <= 0) {
            cout<<"Invalid Base 2"<<endl;
        }else if (height <= 0) {
            cout<<"Invalid Height"<<endl;
        }else {
            float trapezoid_area = (b1+b2)/2.0*height;
            cout<< trapezoid_area << endl;
        }
    }else if (choice == 6) {
        //Prompt for cancellation.
        cout<<"You chose: "<<choice<<endl;
        cout<<"Shape: None\n";
        cout<<"Action: Cancellation\n\n";
        cout<<"Cancelling..."<<endl;
    }else {
        //If the choice entered doesn't match any of the the listed options.
        cout<<"You chose: "<<choice<<endl;
        cout<<"Invalid Choice"<<endl;
    }
    return 0;
}