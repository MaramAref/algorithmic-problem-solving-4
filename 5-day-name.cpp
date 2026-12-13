#include <iostream> 
#include <string> 
using namespace std;


short ReadYearOrMonthOrDay(string Message) 
{ 
    short Number = 0;
	 
    do{
		cout <<Message<<endl;
	    cin >> Number;
	} while(Number<0);
    
     return Number; 
}

short DayOfWeekOrder(short Day, short Month, short Year)  
{ 
 short a, y, m;
 
 a=(14-Month)/12;
 y=Year-a;
 m=Month+(12*a)-2;
   
   return (Day+y+(y/4)-(y/100)+(y/400)+((31*m)/12))%7;
   
}

string DayShortName(short DayOfWeekOrder)  
{ 
string arrDayNames[7] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };  
return arrDayNames[DayOfWeekOrder]; 
} 

void PrintDate(short Day,short Month,short Year){
	cout<< "\n\nDate  : " << Day << "/" << Month << "/" << Year <<endl;
}

int main()
{
	short Year=ReadYearOrMonthOrDay("Please enter a year to check?");
	short Month=ReadYearOrMonthOrDay("Please enter a Month to check?");
	short Day=ReadYearOrMonthOrDay("Please enter a Day to check?");
	
	short DayOrder=DayOfWeekOrder(Day,Month,Year);
	PrintDate(Day,Month,Year);
	cout << "Day Order   : " << DayOrder << endl;
	
	cout << "Day Name   : " << DayShortName(DayOrder) << endl;
}
