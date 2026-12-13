#include <iostream> 
#include <string> 
using namespace std;

bool IsLeapYear(short Year)
{
	if((Year%400==0)||(Year%4==0 && Year%100 !=0 ))
	{
	return true;
	}
	return false;
	
}

short NumberOfDayInMonth(short Month,short Year)
{
	if (Month<=0 || Month>12)
	return 0;
	
	
	short NumberOfDays[12]={31,28,31,30,31,30,31,31,30,31,30,31 };
    return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
	
}

short NumberOfHoursInMonth(short Month,short Year) 
{ 
return NumberOfDayInMonth(Month,Year) * 24; 
} 

int NumberOfMinutesInAMonth(short Month,short Year) 
{ 
return NumberOfHoursInMonth(Month,Year) * 60; 
} 

int NumberOfSecondsInAMonth(short Month,short Year) 
{ 
return NumberOfMinutesInAMonth(Month,Year) * 60; 
} 

short ReadYearOrMonth(string Message) 
{ 
    short Number = 0;
	 
    do{
		cout <<Message<<endl;
	    cin >> Number;
	} while(Number<=0);
    
     return Number; 
}

int main()
{
	short Year=ReadYearOrMonth("Please enter a year to check?");
	short Month=ReadYearOrMonth("Please enter a Month to check?");
	
	cout<<"Number of Days in Month [ "<<Year<<"] is: "<<NumberOfDayInMonth(Month,Year)<<"\n";
	cout<<"Number of Hour in Month [ "<<Year<<"] is: "<<NumberOfHoursInMonth(Month,Year)<<"\n";
	cout<<"Number of Minutes in Month [ "<<Year<<"] is: "<<NumberOfMinutesInAMonth(Month,Year)<<"\n";
	cout<<"Number of Seconds in Month [ "<<Year<<"] is: "<<NumberOfSecondsInAMonth(Month,Year)<<endl;
}
