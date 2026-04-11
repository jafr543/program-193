#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>
#include <vector>

using namespace std;

struct stInfo{
string accountnumber;
string pincode;
string name;
string phonnumber;
double accountBalance;
};

vector<string> SplitString(string S1, string Delim){
vector<string> vString;
short pos = 0;
string sWord; // define a string variable
// use find() function to get the position of the delimiters
while ((pos = S1.find(Delim)) != std::string::npos)
{
sWord = S1.substr(0, pos); // store the word
if (sWord != "")
{
vString.push_back(sWord);
}
S1.erase(0, pos + Delim.length());
}
if (S1 != "")
{
vString.push_back(S1); // it adds last word of the string.
}
return vString;
}

stInfo Readdata(string stdata){
stInfo info;

vector<string>Vinfo=SplitString(stdata,"#//#");
info.accountnumber=Vinfo[0];
info.pincode=Vinfo[1];
info.name=Vinfo[2];
info.phonnumber=Vinfo[3];
info.accountBalance=stod(Vinfo[4]);
return info;
}

void printdata(stInfo info){

cout << "account Number: " << info.accountnumber;
cout << "\n\naccount Pincode: " << info.pincode;
cout << "\n\nName: " << info.name;
cout << "\n\nphone Number: " << info.phonnumber;
cout << "\n\naccount Balance: " << info.accountBalance << "\n\n\n";

}

int main(){
stInfo info;
string stdata="1344#//#3333#//#jafr#//#0789654#//#500.000";

cout << "Client Data Record for saving: \n";
cout << stdata << "\n\n\n";
info=Readdata(stdata);

printdata(info);
}
