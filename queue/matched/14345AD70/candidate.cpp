// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

char sub_000000014345AC10(double);   // 0x000000014345AC10
char sub_000000014345AC60(double);   // 0x000000014345AC60
double sub_000000014345AD50();   // 0x000000014345AD50
double sub_000000014345AD60();   // 0x000000014345AD60
char sub_000000014345B510(double);   // 0x000000014345B510
// iblis: differs its result is read at the size this caller uses

// 0x000000014345AD70
double sub_000000014345AD70(double dArg1)
{
    if (sub_000000014345AC10(dArg1))
        return sub_000000014345AD50();
    if (sub_000000014345AC60(dArg1))
        return sub_000000014345AD60();
    if (sub_000000014345B510(dArg1))
        return ceil(dArg1);
    else
        return floor(dArg1);
}
