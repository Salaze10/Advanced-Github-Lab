#include <math.h>
#include <stdio.h>
#include <string.h>


/*
  File: HW4Emilina.c
  Author: Emilina Salazar
  Assignment: Homework 4
  Date: 09/21/2025
  Refrences: notes, google, chatgbt
*/

int main()
{
  
  int one, two, choice, two_complement, and, xor, or, junk;
  
  
  printf("------- Hello User! -------\n");
  printf("Please enter your first interger:");
  
  if ((scanf("%d", &one) != 1))
  {
    printf("\ninvalid choice, try again:");
    while ((junk = getchar()) != '\n' && junk != EOF)
    {
    continue;
    }
    // checks for bad input on a loop, getchar reads a single character from input, character read isnt a new line or end of file indicator
    // loops reads and discards invalid inputs until a new line or end of input is detected - chatgbt for this 
  }
  
  printf("your first number is:%d \n", one);
  printf("Please enter your second interger:");
  
  if ((scanf("%d", &two) != 1))
  {
    printf("\ninvalid choice, try again:");
    while ((junk = getchar()) != '\n' && junk != EOF)
    {
      continue;
    }
  }
  
  printf("\nYou intergers are: %d and %d \n", one, two);
  
    printf("\n---- Menu ----\n");
    printf(" 1 - XOR\n");
    printf(" 2 - OR\n");
    printf(" 3 - AND\n");
    printf(" 4 - 2's Compliment\n");
    printf(" 5 - Preform another operation\n");
    printf(" 6 - Choose new intergers\n");
    printf(" 9 - EXIT\n");
    printf("\n--------------\n");
    
    printf("Enter your choice:");
    
  while (choice != 9)
  {
    if (scanf("%d", &choice) != 1)
    {
      printf("\ninvalid choice, try again:");
      while ((junk = getchar()) != '\n' && junk != EOF)
      {
      }
    }
    
    switch (choice)
    {
      case 1:
      {
        xor = one ^ two;
        printf("\nXOR is: %d \n", xor);
        break;
      }
      case 2:
      {
        or = one | two;
        printf("\nOR is: %d \n", or);
        break;
      }
      case 3:
      {
        and = one & two;
        printf("\nAND is: %d \n", and);
        break;
      }
      case 4:
      {
        two_complement = ~one +1;
        printf("\n2's complement is: %d \n", two_complement);
        break;
      }
      case 5:
      {
        printf("\nPlease enter a choice for the operator you wish to preform:");
        break;
      }
      case 6:
      {
        printf("Please enter your first interger:");
  
        if ((scanf("%d", &one) != 1))
        {
          printf("\ninvalid choice, try again:");
          while ((junk = getchar()) != '\n' && junk != EOF)
        {
          continue;
        }
        // checks for bad input on a loop, getchar reads a single character from input, character read isnt a new line or end of file indicator
        // loops reads and discards invalid inputs until a new line or end of input is detected 
        }
  
        printf("your first number is:%d \n", one);
        printf("Please enter your second interger:");
  
        if ((scanf("%d", &two) != 1))
        {
          printf("\ninvalid choice, try again:");
          while ((junk = getchar()) != '\n' && junk != EOF)
          {
            continue;
          }
        }
  
      }
      case 9:
      {
        break;
      }
    }
  }
  return 0;

}