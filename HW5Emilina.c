#include <math.h>
#include <stdio.h>
#include <string.h>


/*
  File: HW5Emilina.c
  Author: Emilina Salazar
  Assignment: Homework 5
  Date: 09/28/2025
  Refrences: notes, google
*/

int check_valid_int(int min, int max, int variable)
{
  int valid = 0, trail_check;
  
  while ( valid == 0)
  {
    
    if (scanf("%d", &variable) != 1)
    {
      printf("\nInvalid Choice, must be a number:");
      while (getchar() != '\n');
      continue;
    }
  
    trail_check = getchar();
    if (trail_check != '\n' && trail_check != EOF) 
    {
      printf("\nInvalid Choice, must be an interger:");
      while (trail_check != '\n' && trail_check != EOF) 
      {
        trail_check = getchar();
        continue;
      }
    }
    
    if (variable < min || variable > max)
    {
      printf("\nInvalid Choice... try again:");
    }
    else
    {
      valid = 1;
    }
  }
  return variable;
}

float check_valid_float(float min, float max, float variable)
{
  int result, valid = 0;
  
  while ( valid == 0)
  {
    
    if (scanf("%f", &variable) != 1)
    {
      printf("\nInvalid Choice, must be a number:");
      while (getchar() != '\n');
      continue;
    }
    
    if (variable < min || variable > max)
    {
      printf("\nInvalid Choice... try again:");
    }
    else
    {
      valid = 1;
    }
  }
  return variable;
}

int see_manager(float hours_worked)
{
  int manager;
  if (hours_worked > 60.00)
  {
    manager = 1;
  }
  else 
  {
    manager = 0;
  }
  return manager;
}


int menu(int employee_id, float hourly_rate, int employee_type, float hours_worked, int manager)
{
  float current_pay_dec;
  int current_pay;
  char type[10];
  if (employee_type == 1)
  {
    strcpy(type, "Hourly");
    current_pay = hours_worked*hourly_rate;
  }
  else
  {
    strcpy(type, "Salary");
    current_pay = 40*hourly_rate;
  }
  current_pay_dec = (float)current_pay;
 
  printf("\n~~~~~ Hello Employee number %d ~~~~~", employee_id);
  printf("\n 1. Employee Type: %s \n 2. Hours worked - %0.2f \n 3. Hourly Pay - %.2f \n 4. Current Pay \n 5. Manager \n 6. View Summary \n" , type, hours_worked, hourly_rate);

} 
int main()
{
  int  manager = 0, current_pay, choice = 0, employee_type, employee_id, i;
  float hours_worked, hourly_rate, whole_number, current_pay_dec;

  printf("\n\n\nEnter your Employee ID\nEnter an interger between 1,000 and 1,000,000:");
  employee_id = check_valid_int(1000,1000000,employee_id);

  
  printf("\nEnter your Employee Type, 1 for Hourly, 2 for Salary");
  employee_type = check_valid_int(1,2,employee_type);
  
  printf("\nEnter your hours worked:");
  hours_worked = check_valid_float(0,168,hours_worked);
  
  printf("\nEnter your hourly rate(max $100/hour):");
  hourly_rate = check_valid_float(0,100,hourly_rate);
  
  current_pay = (employee_id == 1) ? (hours_worked*hourly_rate) : (40*hourly_rate);
  current_pay_dec = (float)current_pay;
 
 
  menu(employee_id, hourly_rate, employee_type, hours_worked, manager);
  while (choice != 7)
  { 
    
    printf("\nPlease enter a number 1-6 to edit your empoyee information!\nEnter 7 when done editing employee information\n");
    scanf("%d", &choice);
    
    switch (choice)
    {
      case 1:
      {
        printf("\nenter your new employee type.\n1 for hourly 2 for salary:");
        employee_type = check_valid_int(1,2,employee_type);
        break;
      }
      case 2:
      {
        printf("\nenter your new hours worked:");
        hours_worked = check_valid_float(0,168,hours_worked);
        break;
      }
      case 3:
      {
        printf("\nenter your new hourly pay:");
        hourly_rate = check_valid_float(0,100,hourly_rate);
        break;
      }
      case 4:
      {
        printf("\nEnter 1 for exact pay, or 2 for rounded pay:");
        scanf("%d", &i);
        if (i == 1)
        {
          printf("\ncurrent pay is: %.2f", current_pay_dec); 
        }
        else
        {
          printf("\nRounded pay is: %d", current_pay);
        }
        break;
      }
      case 5:
      {
        manager = see_manager(hours_worked);
        if (manager == 1)
        {
          printf("you need to see the manager.");
        }
        else
        {
          printf("you do not need to see the manager.");
        } 
        break;
      }
      case 6:
      {
        menu(employee_id, hourly_rate, employee_type, hours_worked, manager);
        break;
      }

    }
    
  }
}