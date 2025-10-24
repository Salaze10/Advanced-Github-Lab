#include <math.h>
#include <stdio.h>

/*
  File: hw1_Emilina_Salazar.c
  Author: Emilina Salazar
  Assignment: Homework 1
  Date: 08/31/2025
  Refrences: notes, google
*/

int main()
{
  float numerator;
  float denominator;
  printf("Numerator:");
  scanf("%f", &numerator);
  printf("Denominator:");
  scanf("%f", &denominator);
  
  if (denominator == 0)
  {
    printf("Error: dividing by zero is not allowed.");
  }
  // check that denominator is not 0
  float answer = numerator / denominator;
  printf("Numerator: %.2f \t Denominator: %.2f \t Answer: %.2f\n", numerator, denominator, answer);
}