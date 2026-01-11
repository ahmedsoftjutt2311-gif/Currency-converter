#include <iostream>
#include<fstream>
using namespace std;
int displayMenu() {
    int c;
    cout << "\nSelect conversion type:\n";
    cout << "1. USD to PKR\n";
    cout << "2. PKR to USD\n";
    cout << "3. EUR to PKR\n";
    cout << "4. PKR to EUR\n";
    cout << "5. AED to PKR\n";
    cout << "6. PKR to AED\n";
    cout << "7. CNY to PKR\n";
    cout << "8. PKR to CNY\n";
    cout << "9. Exit\n";
    cin>>c;

    return c;
}
float converter(float a,float r){
return a*r;
;}struct User_information{
   char name[20];
};

int main()
{int choice;
string line;
User_information ui;
    ofstream file("userinfo.txt");
 cout<<"Enter your name"<<endl;
 cin.getline(ui.name,20);
if(file.is_open()){
    file<<ui.name;
    file.close();
}
cout<<ui.name<<" This is a currency converter application " <<endl;
    choice=displayMenu();
    ifstream FILE("currency rate.txt");

       int tl;
 float amount,rate;
 string fs,ts;


    switch(choice){
case 1:
tl=1;
rate=280;
fs="$";
ts="Rs";
break;
case 2:
tl=1;
rate=1.0/280;
fs="Rs";
ts="$";
break;
case 3:
tl=2;
rate=310;
fs="EUR";
ts="Rs";
break;case 4:
tl=2;
rate=1/310;
fs="Rs";
ts="EUR";
break;case 5:
tl=3;
rate=70;
fs="AED";
ts="Rs";
break;case 6:
tl=3;
rate=1/70;
fs="Rs";
ts="AED";
break;case 7:
tl=4;
rate=40;
fs="CNY";
ts="Rs";
break;case 8:
tl=4;
rate=1/40;
fs="Rs";
ts="CNY";
break;case 9:
cout<<"\n Thanks for using my application"<<endl;
break;
default:
    cout<<"Invalid choice"<<endl;
    }
int cl=1;
while(getline(FILE,line)){
    if (cl==tl){
        cout<<line<<endl;;
        break;
    }
    cl++;
}
 cout<<" Enter amount "<<": "<<fs<<endl;
       cin>>amount;
       float converted_currency;
       converted_currency=converter(amount,rate);
       cout<<"\n value of currency = "<<converted_currency<<" "<<ts;
    return 0;
}
