// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1430694A0;
struct Object_1430694A0_1;
struct Object_1430694A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1430694A0_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143069590(int, int);   // 0x0000000143069590
void sub_0000000143069670(int, int, unsigned char);   // 0x0000000143069670

// 0x00000001430694A0
void sub_00000001430694A0(int nArg1, unsigned int nArg2, unsigned char nArg3, ...)
{
    sub_0000000143069590(nArg1, nArg2);
    if (nArg2 > 0)
    {
        char* pLocal1;
        va_start(pLocal1, nArg3);
        int nLocal2 = 0;
        while (nLocal2 != nArg2)
        {
            sub_0000000143069670(nArg1, nLocal2, nArg3);
            unsigned char nLocal3;
            if (false)
            {
                pLocal1 = (char*)(&((Object_1430694A0*)pLocal1)->n08);
                nLocal3 = ((Object_1430694A0_1*)*(long long*)((char*)pLocal1 + -8))->n00;
            }
            else
            {
                pLocal1 = (char*)(&((Object_1430694A0*)pLocal1)->n08);
                nLocal3 = *(unsigned char*)((char*)pLocal1 + -8);
            }
            nArg3 = nLocal3;
            ++nLocal2;
        }
        pLocal1 = 0;
    }
}
