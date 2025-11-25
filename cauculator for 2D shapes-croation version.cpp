#include<iostream>
#include<cmath> 


using namespace std;

int main() 
{
float a, b, c, h, m;
    float povrsina;
    float obim;
    float visina;
    float  SrednjaLinija;
    string shape;
    string odgovor = "da";
    string izbor;   

    cout << "Ovo je program za kaukulisanje površine i obina 2D geometriski oblika(pravougaonik, kvadrat, trougao, trapez" << endl;
while (odgovor == "Da" || odgovor == "da") {
   cout << "Unesite koji 2D oblik ocete kaukulacije za: ";
    cin>>shape;

  if (shape == "pravougaonik") 
  {
   cout << "Unesi stranicu pravougaonika a:";
   cin>>a;
   
   cout << "Unesi stranicu pravougaonika b:";
   cin>>b;

   povrsina = a * b;

   cout << "Površina praugonika je: " << povrsina << endl;
   
   obim = 2 * a + 2 * b;

   cout << "A obim pravougaonika je: " << obim << endl;
}

else if (shape == "kvadrat") 
{
   cout << "Unesi stranicu kvadrata a:";
   cin>>a;

   povrsina = a*a;
cout << "Površina kvadrata je: " << povrsina << endl;

   obim = 4*a;
   cout << "A obim kvadrata je: " << obim << endl;

}
else if (shape == "trapez") 
{
   cout << "Da li želite izračunati površinu ili srednju liniju(p = površina, m = srednja linija)? " << endl;
   cin>>izbor;

   if (izbor == "p") 
   {
      cout << "Unesite stranicu trapeza a: " << endl;
      cin>>a;

      cout << "Unesite stranicu trapeza b: " << endl;
      cin>>b;

      cout << "Unesite visinu trapeza h: " << endl;
      cin>>h;

      povrsina = (a+b) / 2 * h;
      cout << "Povšina trapeza je: " << povrsina << endl;
   }
   else if (izbor == "m") 
   {
      cout << "Unesite stranicu trapeza a: " << endl;
      cin>>a;

      cout << "Unesite stranicu trapeza b: " << endl;
      cin>>b;

      SrednjaLinija = (a+b) / 2;
      cout << "Srednja linija trapeza je: " << SrednjaLinija << endl;
   }
   else {
            cout << "Nevažeća opcija!" << endl;
        }
}
else if (shape == "trougao") 
{
   cout << "Da li želite izračunati površinu ili obim? (p = površina, o = obim)" << endl;
   cin>>izbor;

   if (izbor == "p") 
   {
      cout << "Unesi stranicu trougla b: " << endl;
      cin>>b;

      cout << "unesi visinu trougla h: " << endl;
      cin>>h;

      povrsina = (b*h) / 2;
      cout << "Površina trougla je: " << povrsina << endl;
   }
   else if (izbor == "o") 
   {
      cout << "Unesi stranicu trougla a: " << endl;
      cin>>a;

      cout << "unesi visinu trougla b: " << endl;
      cin>>b;

      cout << "Unesite stranicu trougla c: ";
      cin>>c;

      obim = a+b+c;
      cout << "Obim trougla je: " << obim << endl;
   }
   else {
            cout << "Nevažeća opcija!" << endl;
        }
   
}
    
cout << "Da li bi volili napraviti jos proračuna? ";
cin>>odgovor;

if (odgovor == "Da" || odgovor == "da")
{
    cout << "vračanje unazad...." << endl;
}
}

};