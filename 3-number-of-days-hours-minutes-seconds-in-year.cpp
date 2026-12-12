#include <iostream> 
#include <string> 
using namespace std;

bool IsLeapYear(int Year)
{
	if((Year%400==0)||(Year%4==0 && Year%100 !=0 ))
	{
	return true;
	}
	return false;
	
}

short NumberOfDaysInAYear(short Year)
{
	return IsLeapYear(Year)?366:365;
	
}

short NumberOfHoursInAYear(short Year) 
{ 
return NumberOfDaysInAYear(Year) * 24; 
} 

int NumberOfMinutesInAYear(short Year) 
{ 
return NumberOfHoursInAYear(Year) * 60; 
} 

int NumberOfSecondsInAYear(short Year) 
{ 
return NumberOfMinutesInAYear(Year) * 60; 
} 

short ReadYear() 
{ 
    short Year = 0;
	 
    do{
		cout << "\nPlease enter a year to check? ";  
	    cin >> Year;
	} while(Year<0);
    
     return Year; 
}

int main()
{
	
	int Year=ReadYear();
	cout<<"Number of Days in Year [ "<<Year<<"] is: "<<NumberOfDaysInAYear(Year)<<"\n";
	cout<<"Number of Hour in Year [ "<<Year<<"] is: "<<NumberOfHoursInAYear(Year)<<"\n";
	cout<<"Number of Minutes in Year [ "<<Year<<"] is: "<<NumberOfMinutesInAYear(Year)<<"\n";
	cout<<"Number of Seconds in Year [ "<<Year<<"] is: "<<NumberOfSecondsInAYear(Year)<<endl;
	
}
