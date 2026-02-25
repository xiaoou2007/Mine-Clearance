#pragma once
#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define Row 9
#define Col 9
#define Minenum 10

void menu();
void Initboard(char arr[Row + 2][Col + 2],char input);
void Displayboard(char arr[Row + 2][Col + 2]);
void Setmine(char arr[Row + 2][Col + 2],int minenum);
int Findmine(char mine[Row + 2][Col + 2], char show[Row + 2][Col + 2]);
int Iswin(char mine[Row + 2][Col + 2], char show[Row + 2][Col + 2]);

