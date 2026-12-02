#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(){
int savingsAccount = 20;
double interest = 0.015;
double result = 0.3;
double January = interest * savingsAccount;
double JanuaryTotal = January + savingsAccount;
double February = JanuaryTotal + result;
double FebruaryTotal = February + result;
double March = FebruaryTotal + result;
double MarchTotal = March + result;
double April = MarchTotal + result;
double AprilTotal = April + result;
double May = AprilTotal + result;
double MayTotal = May + result;
double June = May + result;
double JuneTotal = June + result;
double July = JuneTotal + result;
double JulyTotal = July + result;
double August = JulyTotal + result;
double AugustTotal = August + result;
double September = AugustTotal + result;
double SeptemberTotal = September + result;
double October = SeptemberTotal + result;
double OctoberTotal = October + result;
double November = OctoberTotal + result;
double NovemberTotal = November + result;
double December = NovemberTotal + result;
double DecemberTotal = December + result;

cout << "In December with a 1.5% interest rate monthly, you made " <<"$"<<DecemberTotal;
return 0;
}
