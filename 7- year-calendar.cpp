#include <iostream> 
#include <string> 
using namespace std;


short ReadYear(string Message) 
{ 
    short Number = 0;
	 
    do{
       cout <<Message<<endl;
       cin >> Number;
	} while(Number<=0);
    
     return Number; 
}

string MonthName(short Month)
{
	string Months[12]={
		   "Jan", "Feb", "Mar", 
            "Apr", "May", "Jun", 
            "Jul", "Aug", "Sep", 
            "Oct", "Nov", "Dec" 
	};
	return (Months[Month-1]);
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


bool IsLeapYear(int Year)
{
	return((Year%400==0)||(Year%4==0 && Year%100 !=0 ));
	
}

short NumberOfDaysInAMonth(short Month,short Year)
{
	if (Month<=0 || Month>12)
	return 0;
	
	
	short NumberOfDays[12]={31,28,31,30,31,30,31,31,30,31,30,31 };
    return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
	
}

void PrintMonthCalendar(short Month, short Year) 
{ 
  int NumberOfDays;
  int current = DayOfWeekOrder(1, Month, Year); 
  
  NumberOfDays = NumberOfDaysInAMonth(Month, Year); 
  printf("\n _______________%s__________________\n\n",
   MonthName(Month).c_str());
   printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");
   
   int i;
   for(i=0;i<current;i++)
   	printf("     "); 
   
   
   for(int j = 1; j <= NumberOfDays; j++){
   	printf("%5d", j);
   	if (++i == 7){ 
       i = 0; 
       printf("\n"); 
  } 
  
   }
   
   printf("\n ____________________________________\n"); 
}



void PrintHeader(short Year)
{
printf("\n  _________________________________\n\n");     
 printf("           Calendar - %d\n", Year);  
 printf("  _________________________________\n");
}

void PrintYearCalendar(short Year)
{
	for(int i=1;i<=12;i++){
	   PrintMonthCalendar(i,Year);
	}
}

int main() 
{ 
   
   short Year = ReadYear("Please enter a Month to check ?");
   
  PrintHeader(Year) ;
   PrintYearCalendar(Year);
   
} 
