#pragma once
#include <Windows.h>
struct Stack
{
	char data;     
	Stack* next;	
};
void show(Stack*& myStk);
int pop(Stack*& st);
char pop2(Stack*& myStk);
void push(char x, Stack*& myStk);
void toFile(Stack*& myStk);
void fromFile(Stack*& myStk);
void delFromStack(Stack*& myStk);
