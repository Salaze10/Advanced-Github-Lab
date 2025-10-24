#include <math.h>
#include <stdio.h>


/*
  File: hw2_Emilina_Salazar.c
  Author: Emilina Salazar
  Assignment: Homework 2
  Date: 09/07/2025
  Refrences: notes, google
*/

int main()
{
  
  float ambient_temp = 0.0;
  int initial_fuel;
  float takeoff_temp = 0.0;
  // initilize variables 
  
  printf("Enter Ambient Temperature: ");
  scanf("%f", &ambient_temp); 
  printf("Ambient Temperature is %.1f degrees \n", ambient_temp);
   
  printf("Enter Initial Fuel Level: ");
  scanf("%d", &initial_fuel);
  
  if (initial_fuel < 0) 
  {
    printf("Invalid Initial Fuel Level choice, please enter a positive integer.\n");
    return 1;
  }
  else
  {
   printf("Initial Fuel Level is %d gallons \n" , initial_fuel);
  }
  
  printf("Enter Required Engine Temperature for Takeoff: ");
  scanf("%f", &takeoff_temp);
  
  if (takeoff_temp < 0)
  {
    printf("Invalid Required Engine Temperature for Takeoff choice, please enter a positive integer.\n");
    return 1;
  }
  else
  {
    printf("Required Engine Temperature for Takeoff is %.1f degrees \n", takeoff_temp);
  }
  // prompt user for variable values and check for invalid values
  
  float starting_temp = ambient_temp + 3; 
  int time = 0;
  int fuel_used = 0;
  int remaining_fuel = 0;
  //initilize more variables 
  
  while (starting_temp < takeoff_temp)
  {
    starting_temp = starting_temp + 1.25;
    initial_fuel = initial_fuel - 2;
    time = time + 1;
    fuel_used = fuel_used + 2;
    remaining_fuel = initial_fuel - fuel_used;
    sleep(1);
  }
  printf("warmup time was %d seconds, %d gallons of fuel was used during warmup, %d gallons of fuel remain \n", time, fuel_used, remaining_fuel);
  //calculate time elasped, fuel used, and remaining fuel until starting temp is >= takeoff temp, then print the results
}