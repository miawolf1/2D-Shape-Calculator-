#include<iostream>
#include<cmath> 


using namespace std;

int main() 
{
float a, b, c, h, m;
    float area;
    float perimeter;
    float height;
    float  midsegment;
    string shape;
    string answer = "yes";
    string choice;   

    cout << "This is a program for calculating the area and perimeter of 2D geometric shapes (rectangle, square, triangle, trapezoid)." << endl;
while (answer == "Yes" || answer == "yes") {
   cout << "Enter which 2D shape you want to calculate: ";
    cin>>shape;

  if (shape == "rectangle") 
  {
   cout << "Enter the side a of the rectangle:";
   cin>>a;
   
   cout << "Enter the side b of the rectangle:";
   cin>>b;

   area = a * b;

   cout << "The area of the rectangle is: " << area << endl;
   
   perimeter = 2 * a + 2 * b;

   cout << "And the peramiter: " << perimeter << endl;
}

else if (shape == "square") 
{
   cout << "Enter the side a:";
   cin>>a;

   area = a*a;
cout << "The area of the square is: " << area << endl;

   perimeter = 4*a;
   cout << "And the peramiter: " << perimeter << endl;

}
else if (shape == "trapezoid") 
{
   cout << "Do you want to calculate the area or the midsegment (a = area, m = midsegment)? " << endl;
   cin>>choice;

   if (choice == "a") 
   {
      cout << "Enter the side a: " << endl;
      cin>>a;

      cout << "Enter the side b: " << endl;
      cin>>b;

      cout << "Enter the hight h: " << endl;
      cin>>h;

      area = (a+b) / 2 * h;
      cout << "The area of the trapezoid is: " << area << endl;
   }
   else if (choice == "m") 
   {
      cout << "Enter the side a: " << endl;
      cin>>a;

      cout << "Enter the side b: " << endl;
      cin>>b;

      midsegment = (a+b) / 2;
      cout << "The midsegment of a trapezoid is: " << midsegment << endl;
   }
   else {
            cout << "Not a option!" << endl;
        }
}
else if (shape == "triangle") 
{
   cout << "Do you want to calculate the area or the perimeter? (a = area, p = perimeter)? " << endl;
   cin>>choice;

   if (choice == "a") 
   {
      cout << "Enter the side b: " << endl;
      cin>>b;

      cout << "Enter the height h: " << endl;
      cin>>h;

      area = (b*h) / 2;
      cout << "The area of this triangle is: " << area << endl;
   }
   else if (choice == "p") 
   {
      cout << "Enter the side a: " << endl;
      cin>>a;

      cout << "Enter the side b: " << endl;
      cin>>b;

      cout << "Enter the side c: ";
      cin>>c;

      perimeter = a+b+c;
      cout << "The perimatet of this triangle is: " << perimeter << endl;
   }
   else {
            cout << "Not a option!" << endl;
        }
   
}
    
cout << "Would you like to make more calculations? ";
cin>>answer;

if (answer == "Yes" || answer == "yes")
{
    cout << "Going back...." << endl;
}
}

};