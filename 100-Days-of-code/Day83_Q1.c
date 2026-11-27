#include <stdio.h>
#include <string.h>
enum Month {
	JAN = 1, FEB, MAR, APR, MAY, JUN,
	JUL, AUG, SEP, OCT, NOV, DEC
};

int main(void) {
	char monthName[4];
	enum Month month;

	if (scanf("%3s", monthName) != 1)
		return 0;

	if (strcmp(monthName, "JAN") == 0) month = JAN;
	else if (strcmp(monthName, "FEB") == 0) month = FEB;
	else if (strcmp(monthName, "MAR") == 0) month = MAR;
	else if (strcmp(monthName, "APR") == 0) month = APR;
	else if (strcmp(monthName, "MAY") == 0) month = MAY;
	else if (strcmp(monthName, "JUN") == 0) month = JUN;
	else if (strcmp(monthName, "JUL") == 0) month = JUL;
	else if (strcmp(monthName, "AUG") == 0) month = AUG;
	else if (strcmp(monthName, "SEP") == 0) month = SEP;
	else if (strcmp(monthName, "OCT") == 0) month = OCT;
	else if (strcmp(monthName, "NOV") == 0) month = NOV;
	else if (strcmp(monthName, "DEC") == 0) month = DEC;
	else return 0;

	switch (month) {
		case FEB:
			printf("28 or 29 days\n");
			break;
		case APR: case JUN: case SEP: case NOV:
			printf("30 days\n");
			break;
		default:
			printf("31 days\n");
	}

	return 0;
}
