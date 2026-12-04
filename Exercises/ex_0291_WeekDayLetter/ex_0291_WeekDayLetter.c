// Author: HE-Arc

// Standard includes
#include <string.h>
// Local includes
#include "ex_0291_WeekDayLetter.h"

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day, int letter)
{
    const char *tableau[] = {
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday",
        "Sunday"
    };
    if (day < 0 || day > 6 || letter < 0 || (size_t)letter >= strlen(tableau[day]))
    {
        return '\0';
    }
    else
    {
        return tableau[day][letter];
    }
}  