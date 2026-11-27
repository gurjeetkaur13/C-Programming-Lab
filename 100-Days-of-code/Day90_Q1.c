#include <stdio.h>
#include <string.h>
enum Gender {
	MALE,
	FEMALE
};

struct Person {
	enum Gender gender;
};

int main(void) {
	char input[32];
	struct Person person;

	if (scanf("%31s", input) != 1) {
		return 1;
	}

	/* Accept either "Gender=MALE" or simply "MALE" as input. */
	char *value = strchr(input, '=');
	value = value ? value + 1 : input;

	if (strcmp(value, "MALE") == 0) {
		person.gender = MALE;
	} else {
		person.gender = FEMALE;
	}

	printf("%s\n", person.gender == MALE ? "Male" : "Female");
	return 0;
}
