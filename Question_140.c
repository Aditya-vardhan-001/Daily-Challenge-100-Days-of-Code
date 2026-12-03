/* Q140: Define a struct with enum Gender and print person's gender. */
#include <stdio.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    enum Gender gender;
};

static const char *gender_name(enum Gender g)
{
    switch (g) {
    case MALE:   return "Male";
    case FEMALE: return "Female";
    case OTHER:  return "Other";
    }
    return "Unknown";
}

int main(void)
{
    struct Person p;

    p.gender = OTHER;
    printf("%s\n", gender_name(p.gender));

    return 0;
}
