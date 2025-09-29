#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;
int main () {
 int amount=0,cash=0,fare,x,z,insA,insN,x6,x7,x8,teen=0,halo=0,mamaa;
 float bata=0,matanda=0,teens=0,mamaq,lala,hakhak;
 int num[10]={ 375,275,335,350,900,540,630,520,620,550 };
 int a[10]={ 750,500,415,585,1300,850,900,850,900,800 };
 int b[10]={ 450,400,390,485,975,750,875,750,875,700};
 int c[10]={ 425,375,350,400,870,650,735,690,735,675};
 char type, pack,y,inst,bus,line;
 bool bad = false;
 string name;
 BNAME:
 cout<< "\n\n\n\n\n\t\t\t\t Welcome to MERC Bus Ticketing \n\n\n";
 name="\b";
    cout << "Booker name: ";
    name:
    line =_getch();
    while (line != 13)
    {
     cout<<line;
     name.push_back(line);
     if (line==8){
     cout<<" \b \b";
     name=name.length()-1;
 }
     else if(!(line>=65 && line <=90 || line>=97 && line<=122  ))
 {
     cout<<"\nInvalid\n";
     system ("cls");
     goto BNAME;
    }
     goto name;
 }
 do{
 cout<<"\nEnter number of passenger/s: ";
 cin>>x6;
 bad = cin.fail();
 {
 if (bad)
 cout << "You have entered an invalid character" << endl;
 cin.clear();
 cin.ignore(10, '\n');
 }
 } while(bad);
 do{
 cout<<" Enter number of Children below 10 yrs: ";
 cin>>x7;
 bad = cin.fail();
 {
 if (bad)
 cout << "You have entered an invalid character" << endl;
 cin.clear();
 cin.ignore(10, '\n');
 }
 } while(bad);
 x-=x7;
 do{
 cout<<"Enter number of Senior/s passengers: ";
 cin>>x8;
 bad = cin.fail();
 {
 if (bad)
 cout << "You have entered an invalid character" << endl;
 cin.clear();
 cin.ignore(10, '\n');
 }
 } while(bad);
 halo=(x7+x8);
 system ("cls");
 cout<<name<<", We are offering trips from Manila to LUZON or vice versa.\n\n";
 cout<<"Destination\tOrdinary\tClass A\t\tClass B\t\tClass C"<<endl;
 cout<<"1.Ilocos\t375 pesos\t750 pesos\t450 pesos\t425 pesos"<<endl;
 cout<<"2.Pampanga\t275 pesos\t500 pesos\t400 pesos\t375 pesos"<<endl; 
 cout<<"3.Zambales\t335 pesos\t415 pesos\t390 pesos\t350 pesos"<<endl;
 cout<<"4.Baguio\t350 pesos\t585 pesos\t485 pesos\t400 pesos"<<endl;
 cout<<"5.Apari\t\t900 pesos\t1300 pesos\t975 pesos\t870 pesos"<<endl;
 cout<<"6.La Union\t540 pesos\t850 pesos\t750 pesos\t650 pesos"<<endl;
 cout<<"7.Nueva Ecija\t630 pesos\t900 pesos\t875 pesos\t735 pesos"<<endl;
 cout<<"8.Tugegarao\t520 pesos\t850 pesos\t750 pesos\t690 pesos"<<endl;
 cout<<"9.Laog\t\t620 pesos\t900 pesos\t875 pesos\t735 pesos"<<endl;
 cout<<"10.Pangasinan\t550 pesos\t800 pesos\t700 pesos\t675 pesos\n"<<endl;
 RJMM:
 cout<<"Choose your destination:";
 cin>>x;
    if (x>=11||x<=0)
 {
     cout << "You enter a invalid Destination please try again"<<endl;
 goto RJMM;
 }
 switch (x)
 case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10:
 {
 cout<<"\nThank you for choosing our bus company as your travel companion =)\n"<<endl;
    cout<<"Here are our available bus types:\n"<<endl;
 cout<<"1.Ordinary:"<<endl;
 cout<<"2.Class A:"<<endl;
 cout<<"3.Class B:"<<endl;
 cout<<"4.Class C:"<<endl;
 LOL:
 cout<<"Please choose accordingly to your bus type preference :"; 
 cin>>bus;
 switch (bus)
 {
 case 49:
 { 
 DOTA:
 cout<<"Round trip or One way (R/O):";
 cin>>type;
 if (type == 'R'|| type == 'r') //roundtrip
 {
 amount=num[x-1]*2;
 pACK:
 cout <<"\n\nDo you have bulk packages?(Y/N): ";                   //// YEEEEEEEEEEEEES    BULLLLLLLLLLLLLLK
 cin>> pack;
 if (pack=='y' || pack=='Y')                           
 {
 amount=amount+150;
 inst1:
 cout<<"Do you want to avail insurance? (Y/N)";                //// YEEEEEEEEEEEEES   B  INSUUURANCE
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK;
 }
 }
     else if (inst=='n'||inst=='N')               //// NOOO  B  INSURANCEEEEEEEEEEEEEEEEEEe
     {
      insN=(amount+150)-150;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK4:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK4;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst1;
                          }
 }
 else if (pack=='n'||pack=='N')                 //// NOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO    BULLLLLLLLLLLLLLK
 {
 pack=0;
 inst2:
 cout<<"Do you want to avail insurance? (Y/N)"; //// YEEEEEEEEEEEEES     INSURAANCEEEEEEEEEEEEEEEEEE
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK1:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK1;
 }
 }
     else if (inst=='n'||inst=='N')      //// NOOOOOOOOOOOOOO INSURANCEEEEEEEEEEEEEEEEEEEEEEEEEEEE
     {
      insN=(amount+150)-150;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK41:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK41;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst2;
                          }
 }
 else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pACK;
}
 break;
 }
 if (type == 'O'|| type == 'o') // oneway
 {
 amount=num[x-1];
 pK:
 cout <<"\n\nDo you have bulk packages?(Y/N) ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+150;
 inst3:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAKm:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAKm;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+150)-150;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst3;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst42:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAKn:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAKn;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+150)-150;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK42:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK4;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst42;
                          }
 }
else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pK;
}
 break;
}
if (type!='r'||type!='R'||type!='o'||type!='O')
 {
 cout<< "Invalid Input\n";
 goto DOTA;
 }
     }//dssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssss one way
 break;
case 50:
 { 
 DOT:
 cout<<"Round trip or One way (R/O):";
 cin>>type;
 if (type == 'R'|| type == 'r') //roundtrip
 {
 amount=a[x-1]*2;
 pACK1:
 cout <<"\n\nDo you have bulk packages?(Y/N): "; // YESSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSSS
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+300;
 inst5:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAKb:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAKb;
 }
 }
     else if (inst=='n'||inst=='N') ///////////////////// NOO INSURANCEEEEEEEEEEEEEEEEEE
     {
      insN=(amount+300)-300;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK5:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK5;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst5;
                          }
 }
 else if (pack=='n'||pack=='N')                 /////// 2 NOOOOOOOOOOOOOO BULK
 {
 pack=0;
 inst6:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+450;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK1:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK1;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+300)-300;
      bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK41:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK41;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst6;
                          }
 }
 else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pACK1;
}
 break;
 }
 if (type == 'O'|| type == 'o') // oneway
 {
 amount=a[x-1];
 pK1:
 cout <<"\n\nDo you have bulk packages?(Y/N) ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+300;
 inst7:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+450;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+300)-300;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst7;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst8:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+450;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+300)-300;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst8;
                          }
 }
else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pK1;
}
 break;
}
if (type!='r'||type!='R'||type!='o'||type!='O')
 {
 cout<< "Invalid Input\n";
 goto DOT;
 }
     }//dssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssss one way
 break;
case 51:
 { 
 DO:
 cout<<"Round trip or One way (R/O):";
 cin>>type;
 if (type == 'R'|| type == 'r') //roundtrip
 {
 amount=b[x-1]*2;
 pACK2:
 cout <<"\n\nDo you have bulk packages?(Y/N): ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+250;
 inst9:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK2:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK2;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+250)-250;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK6:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK6;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst9;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst10:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+350;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK1:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK1;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+250)-250;
      bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK41:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK41;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst10;
                          }
 }
 else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pACK2;
}
 break;
 }
 if (type == 'O'|| type == 'o') // oneway
 {
 amount=b[x-1];
 pK2:
 cout <<"\n\nDo you have bulk packages?(Y/N) ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+250;
 inst11:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+350;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+250)-250;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst11;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst12:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+350;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+250)-250;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst12;
                          }
 }
else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pK2;
}
 break;
}
if (type!='r'||type!='R'||type!='o'||type!='O')
 {
 cout<< "Invalid Input\n";
 goto DO;
 }
     }//dssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssss one way
 break;
case 52:
 { 
 D:
 cout<<"Round trip or One way (R/O):";
 cin>>type;
 if (type == 'R'|| type == 'r') //roundtrip
 {
 amount=c[x-1]*2;
 pACK3:
 cout <<"\n\nDo you have bulk packages?(Y/N): ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+200;
 inst13:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK3:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK3;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+200)-200;
 bata=(insN*x7)*.05;///babayaran ng below 10 
 matanda=(insN*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insN); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK7:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK7;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst13;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst14:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+250;
 bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK1:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK1;
 }
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+200)-200;
      bata=(insA*x7)*.05;///babayaran ng below 10 
 matanda=(insA*x8)*.2;/// babayaran ng 60++
 teen=x6-halo;
 teens=(teen*insA); /// babayaran ng sakto sa age
 mamaq=teens+bata+matanda;
     mamaa=teen+x8+x7;
 cout<<"Your bill is Php. "<<mamaq<<endl;
 HAKHAK1:
 cout<<"Please Enter cash : ";
 cin >> lala;
 if (lala>=mamaq) 
 {
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait..";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait...";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                            Please wait.....";
 Sleep(1000);
 system ("cls");
 cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl;
 cout<< "                                         Thankyou for waiting 🙂 ";
 Sleep(2000);
     system ("cls");
     cout << "your bill "<<endl;
     cout<<"Children\t"<<x7<<"\t"<<bata<<endl; 
     cout<<"Senior\t\t"<<x8<<"\t"<<matanda<<endl; 
     cout<<"Regular\t\t"<<teen<<"\t"<<teens<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Total\t\t"<<mamaa<<"\t"<<mamaq<<endl;
     cout<<"________________________________________"<<endl;
     cout<<"Cash\t"<<" \t"<<lala<<endl;
     hakhak=lala-mamaq;
      cout<<"________________________________________"<<endl;
     cout<<"Change\t"<<"  \t"<<hakhak<<endl;
 }
 else 
 {
 cout << " You entered invalid"<<endl;
 goto HAKHAK1;
 }
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst14;
                          }
 }
 else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pACK3;
}
 break;
 }
 if (type == 'O'|| type == 'o') // oneway
 {
 amount=c[x-1];
 pK3:
 cout <<"\n\nDo you have bulk packages?(Y/N) ";
 cin>> pack;
 if (pack=='y' || pack=='Y')
 {
 amount=amount+200;
 inst15:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+175;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+250)-250;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst15;
                          }
 }
 else if (pack=='n'||pack=='N')
 {
 pack=0;
 inst16:
 cout<<"Do you want to avail insurance? (Y/N)";
 cin>>inst;
 if (inst=='y'|| inst=='Y')
 {
 insA= amount+250;
 cout<<"Your Total bill "<<insA <<endl;
 }
     else if (inst=='n'||inst=='N')
     {
      insN=(amount+200)-200;
      cout<<"Your Total bill "<<insN <<endl;
 }
 else if (inst != 'y' || inst != 'Y' || inst != 'n' || inst != 'N' )
                          {
                         cout<<"Invalid Input please try again\n";
                            goto inst16;
                          }
 }
else if (pack != 'y' || pack != 'Y' || pack != 'n' || pack != 'N' )
{
 cout<<"Invalid Input please try again\n";
 goto pK3;
}
 break;
}
if (type!='r'||type!='R'||type!='o'||type!='O')
 {
 cout<< "Invalid Input\n";
 goto D;
 }
     }//dssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssss one way
 break;
default:
 {
 cout<<"Invalid Input\n"; 
 goto LOL;
}
system ("pause");
 return 0;
}
}
system ("pause");
 return 0;
}
