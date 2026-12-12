#include<iostream>
using namespace std;

bool IsLeapYear(int Year)
{
	if((Year%400==0)||(Year%4==0 && Year%100 !=0 ))
	{
	return true;
	}
	return false;
	
}

int ReadYear() 
{ 
    int Year = 0;
	 
    do{
		cout << "\nPlease enter a year to check? ";  
	    cin >> Year;
	} while(Year<0);
    
     return Year; 
}
   
   int main()
   {
   	
   	    short Year = ReadYear(); 
	    
	    if (IsLeapYear(Year)) 
	     cout << "Yes , Year [" << Year << "] is a leap year. \n"; 
	    else 
	     cout << "No , Year [" << Year << "] is NOT a leap year. \n"; 
	    
	    
	    system("pause>0");  
	     
	    return 0; 
	}
   
