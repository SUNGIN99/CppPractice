#include <stdio.h>
#include <iostream>
#include "Array.h"

using namespace std;


void arrayBind() {
	bool isBind = false;

	char a = 'a'; // 1 byte (8 bit)	-128 ~ 127
	unsigned char b = 'b'; // 1 byte (8 bit)	0 ~ 255

	short shortNum = 1; //2 byte (16 bit)	-32,768 ~ 32,767
	unsigned short ushortNum = 2; // 2 byte (16 bit)	0 ~ 65,535

	//(signed) int	4 byte (32 bit)	-2,147,483,648 ~ 2,147,483,647
	int intNum = 3;

	//unsigned int	4 byte (32 bit)	0 ~ 4,294,967,295
	unsigned int uintNum = 3000000000;

	//(signed) long (int)	8 byte (64 bit)	-9,223,372,036,854,775,808 ~ 9,223,372,036,854,775,807
	//unsigned long (int)	8 byte (64 bit)	0 ~ 18,446,744,073,709,551,615
	long long longNum = 4000000000000000;
	unsigned long long ulongNum = 5000000000000000;

	//float	4byte (32bit)	°æ3.4°ø10^(-37) ~ °æ3.4°ø10^(38)
	float fNum = 3.14F;
	float fNum2 = 3.14f;
	//double	8byte (64bit)	°æ1.7°ø10^(-307) ~ °æ1.7°ø10^(308)
	double dNum = 3.14;
	//long double	8byte (64bit)	°æ1.7°ø10^(-307) ~ °æ1.7°ø10^(308) ¿ÃªÛ
	long double ldNum = 3.14L;

	std::cout << "addFnum : " << (fNum == 3.0F + 0.14F) << "\n";

	std::cout << "addFnum2 : " << (fNum != 3.0F + 0.14F) << endl;


	int arr[5];

	for (int i = 0; i < 5; i++) {
		arr[i] = i;
		std::cout << arr[i] << " ";
	}

	std::cout << "\n";

}