#include <iostream> 
#include <string> 
using namespace std;

struct sDate
{
	short Month;
	short Day;
	short Year;
};

short ReadYearOrMonthOrDay(string Message) 
{ 
    short Number = 0;
	 
    do{
          cout <<Message<<endl;
	    cin >> Number;
	} while(Number<0);
    
     return Number; 
}

bool IsLeapYear(short Year)
{
	return((Year%400==0)||(Year%4==0 && Year%100 !=0 ));
	
}

short NumberOfDaysInAMonth(short Month, short Year) 
{ 
 if (Month < 1 || Month > 12) 
  return  0; 
 
 int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 }; 
 
    return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1]; 
 
} 

short NumberOfDaysFromTheBeginingOfTheYear(short Day ,short Month,short Year)
{
	short TotalDays=0;
	for(int i=0;i<Month;i++){
		TotalDays+=NumberOfDaysInAMonth(i,Year);
	}
	
     return	TotalDays+=Day;
}

sDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year)
{
	sDate  Date;
	
	short RemainingDays=DateOrderInYear;
	short MonthDays = 0;  
      Date.Year = Year;  
      Date.Month=1;
      
      
	while(true){
		MonthDays=NumberOfDaysInAMonth(Date.Month,Year);
		if(RemainingDays>MonthDays){
			RemainingDays-=MonthDays;
			 Date.Month++;
		}
		else{
		Date.Day=RemainingDays;
		break;
		}
}
    return Date;
}
int main()
{
    short Day = ReadYearOrMonthOrDay("Please enter a Day to check : "); 
    short Month = ReadYearOrMonthOrDay("Please enter a Month to check : "); 
    short Year = ReadYearOrMonthOrDay("Please enter a year to check : ");
    sDate Date; 
    
    short DaysOrderInYear=NumberOfDaysFromTheBeginingOfTheYear(Day, Month,Year);
    
    
    cout << "\n\nNumber of Days from beginning of the Year Is : " << DaysOrderInYear << endl; 
    
      
    
     Date = GetDateFromDayOrderInYear(DaysOrderInYear, Year); 
     cout << "\nDate for [" << DaysOrderInYear << "] is: ";   
     cout << Date.Day << "/" << Date.Month << "/" << Date.Year;
    
    
    system("pause>0");  
  
    return 0;  
}
