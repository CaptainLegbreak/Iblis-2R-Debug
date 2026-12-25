// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1442AECE0;
struct Object_1442AECE0_1;
struct Object_1442AECE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4F];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
};
struct Object_1442AECE0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};

int sub_00000001404D1310(void*, void*, void*, void*);   // 0x00000001404D1310
void sub_0000000143A48590(void*, int);   // 0x0000000143A48590

// 0x00000001442AECE0
void sub_00000001442AECE0(Object_1442AECE0* pArg1, int nArg2, void* pArg3, ...)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = 0;
    if (pArg3)
    {
        unsigned long long nLocal1 = 80;
        pArg1->n04 = 1;
        char* pLocal2;
        va_start(pLocal2, pArg3);
        sub_00000001404D1310(&pArg1->n08, (void*)(nLocal1 - 1), pArg3, pLocal2);
        pLocal2 = 0;
        ((Object_1442AECE0_1*)((char*)pArg1 + nLocal1))->n07 = 0;
    }
    if (pArg1->n58)
    {
        sub_0000000143A48590(&pArg1->n60, pArg1->n00);
    }
}
