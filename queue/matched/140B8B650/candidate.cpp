// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B8B5A0;
struct Object_140B8B650;
struct Object_140B8B650_1;
struct Object_140B8B650
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8B650_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000140B8B5A0(Object_140B8B5A0*, int);   // 0x0000000140B8B5A0

// 0x0000000140B8B650
void sub_0000000140B8B650(Object_140B8B650_1* pArg1, Object_140B8B650* pArg2, int nArg3, int nArg4)
{
    sub_0000000140B8B5A0((Object_140B8B5A0*)pArg2, nArg4);
    int nLocal1 = nArg4 + nArg3 * 2;
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 < 4 && nLocal1 >= 0, "nIndex < 4 && nIndex >= 0");
    pArg2->n00 = pArg1->n00 + ((int*)((void**)(void*)"" + nLocal1))[0];
    pArg2->n04 = pArg1->n04 + ((int*)((void**)(void*)"" + nLocal1))[1];
}
