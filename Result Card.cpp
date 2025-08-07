#include<iostream>
#include<cmath>
#include <iomanip>
using namespace std;
int main()
{
 int Islamiyat, English, Urdu, Physics, Chemistry, Math, Pakstudy;
cout << "Your Islamiyat marks  (out of 50) :";
cin >> Islamiyat; 
cout << endl;
cout << "Your English marks   (out of 200) :";
cin >> English;
cout << endl;
cout << "Your Urdu marks      (out of 200) :";
cin >> Urdu;
cout << endl;
cout << "Your Physics marks   (out of 150) :";
cin >> Physics;
cout << endl;
cout << "Your Chemistry marks (out of 150) :";
cin >> Chemistry;
cout << endl;
cout << "Your Math marks      (out of 200) :";
cin >> Math;
cout << endl;
cout << "Your Pakstudy marks   (out of 50) :";
cin >> Pakstudy;
cout << endl;
cout << "***************************************************************" << endl;
string name1, name3;
cout << "Name\t    :";
cin >> name1;
cout << endl;
cout << "Father name :";
cin >> name3;
cout << endl;
cout << "***************************************************************" << endl;
cout << "RESULT;" << endl;
cout << "_______________________________________________________________" << endl;
cout << "Subject        Total Marks      Obtained Marks     Parcentage"   <<endl;
cout << "_______________________________________________________________" << endl;
float IslamiyatPercentage = (Islamiyat/50.0)*100;
cout << "Islamiyat      50\t\t"      <<Islamiyat <<"\t\t   " << IslamiyatPercentage << endl;
float EnglishPercentage = (English/200.0)*100; 
cout << "English        200\t\t"     <<English <<"\t\t   " << EnglishPercentage <<endl;
float UrduPercentage = (Urdu/200.0)*100;
cout << "Urdu           200\t\t"     <<Urdu    <<"\t\t   " << UrduPercentage <<endl;
float PhysicsPercentage = (Physics/150.0)*100;
cout << "Physics        150\t\t"     <<Physics <<"\t\t   " << PhysicsPercentage <<endl;
float ChemistryPercentage = (Chemistry/150.0)*100;
cout << "Chemistry      150\t\t"     <<Chemistry<<"\t\t   " << ChemistryPercentage <<endl;
float MathPercentage = (Math/200.0)*100;
cout << "Math           200\t\t"     <<Math    <<"\t\t   " << MathPercentage <<endl;
float PakstudyPercentage = (Pakstudy/50.0)*100;
cout << "Pakstudy       50\t\t"      <<Pakstudy <<"\t\t   " << PakstudyPercentage <<endl;
cout << endl;
cout << "______________________________________________________________"<< endl;
cout << "Overall Percentage :";
cout << (IslamiyatPercentage+EnglishPercentage+UrduPercentage+PhysicsPercentage+ChemistryPercentage+MathPercentage+PakstudyPercentage)/(7.0);
cout << endl;
cout << "______________________________________________________________";
cout << endl;
}
