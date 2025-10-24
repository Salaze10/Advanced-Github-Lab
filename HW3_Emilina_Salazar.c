#include <math.h>
#include <stdio.h>
#include <string.h>


/*
  File: HW3_Emilina_Salazar.c
  Author: Emilina Salazar
  Assignment: Homework 3
  Date: 09/15/2025
  Refrences: notes, google, chatgbt
*/

int main()
{
  float hours_worked, hourly_rate, current_pay;
  int employee_id, employee_type, manager, choice = 0, whole_number;
  char employee[20], junk;
  // initialize variables for user to input
  
  printf("Your Employee ID is a number between 1,000 and 1,000,000. Your answer cannot be changed once you input it.\n Please enter your Employee ID: ");
  scanf("%d", &employee_id);
  
  
  if (employee_id < 1000 || employee_id > 1000000)
  {
    printf("Invalid Employee ID choice.\n");
    return 0;
  }
  else
  {
    printf("Employee ID: %d\n",employee_id);
  }
  //printf("1 for hourly employee.\n 2 for salary employee.\n Please enter your employee type:");
  
  printf("Your max hourly rate is $100.00 per hour.\nPlease enter your hourly rate:");
  scanf("%f", &hourly_rate);
  if (hourly_rate > 100.00)
  {
    printf("Invalid hourly rate, the max hourly rate is $100.00 per hour.\n Please choose a valid hourly rate:");
    scanf("%f", &hourly_rate);
  }
  else
  {
    printf("Your hourly rate is: %.2f\n", hourly_rate);
  }
  
  printf("Please enter the number of hours you worked:");
  scanf("%f", &hours_worked);
  if (hours_worked > 60.0)
  {
    manager = 1;
    printf("Too many hours worked, you need to speak to the manger.\n");
  }
  else
  {
    manager = 0;
    printf("You worked %.1f hours.\n", hours_worked);
  }
  
  printf("You are either a hourly or salary employee, enter 1 for hourly and 2 for salary:");
  scanf("%d", &employee_type);
  
  while (employee_type != 1 && employee_type != 2)
  {
    printf("invalid employee type, please enter either 1 for hourly or 2 for salary:");
    scanf("%d", &employee_type);
    scanf("%c", &junk);
  }
  (employee_type == 1) ? printf("you are an hourly employee\n") : printf("you are a salary employee\n");
  
  
  if (employee_type == 1)
  {
    current_pay = hours_worked * hourly_rate;
    strcpy(employee, "hourly");
  }
  else
  {
    current_pay = 40 * hourly_rate;
    strcpy(employee, "salary");
  }
  whole_number = (int)current_pay;
  
  
  
  while (choice != 6)
  {
    printf("Hello! Welcome to the employee portal. Here is your employee information.\n");
    printf("\nEmployee ID: %d\n 1. Employee Type: %s\n 2. Hours Worked: %.2f\n 3. Hourly Pay: %.2f\n 4. Current Pay: %.2f\n 5. Rounded pay: %d\n", employee_id, employee, hours_worked, hourly_rate, current_pay, whole_number);
    
    if (hours_worked > 60.0)
    {
      manager = 1;
      printf("Too many hours worked, you need to speak to the manger.\n");
    }
    else
    {
      manager = 0;
      printf("You worked %.1f hours.\n", hours_worked);
    }
    
    
    if (manager == 1)
    {
      printf("You need to see the manager.\n");
    }
    else
    {
      printf("You do not need the see the manager.\n");
    }
    
    printf("Please enter a number 1-3 to edit your empoyee information!\nEnter 6 when done editing employee information\n");
    scanf("%d", &choice);
    
    switch (choice)
    {
      case 1:
      {
        printf("enter your new employee type.\n1 for hourly 2 for salary:");
        scanf("%d", &employee_type);
        break;
      }
      case 2:
      {
        printf("enter your new hours worked:");
        scanf("%f", &hours_worked);
        break;
      }
      case 3:
      {
        printf("enter your new hourly pay:");
        scanf("%f", &hourly_rate);
        break;
      }
      case 4:
      {
        break;
      }

    }
    
  }
  
  if (employee_type == 1)
        {
          current_pay = hours_worked * hourly_rate;
          strcpy(employee, "hourly");
        }
        else
        {
          current_pay = 40 * hourly_rate;
          strcpy(employee, "salary");
        }
        whole_number = (int)current_pay;
   
    
    
  
}