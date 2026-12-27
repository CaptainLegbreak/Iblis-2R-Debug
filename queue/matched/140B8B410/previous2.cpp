// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B8B5A0;
struct Object_140B8B410;
struct Object_140B8B410_1;
struct Object_140B8B410_2;
struct Object_140B8B410_3;
struct Object_140B8B410_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140B8B410
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B410_1 a0C[15];
    char _unk0xFC[0xC];
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
};
struct Object_140B8B410_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B8B410_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void sub_0000000140B8B5A0(Object_140B8B5A0*, int);   // 0x0000000140B8B5A0

// 0x0000000140B8B410
int sub_0000000140B8B410(unsigned char nArg1, Object_140B8B410* pArg2)
{
    int nLocal1 = (int)(long long)sub_0000000140490FC0(&pArg2->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp", 112);
    pArg2->a108[pArg2->n1F8] = nLocal1;
    pArg2->a144[pArg2->n1F8] = nLocal1;
    void* pLocal2 = &pArg2->a0C[pArg2->n1F8];
    sub_0000000140B8B5A0((Object_140B8B5A0*)pLocal2, nLocal1);
    Object_140B8B410_3* ptLevelDef = (Object_140B8B410_3*)sub_00000001409AF830(nArg1, pArg2->n1FC);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT(ptLevelDef);
    ((Object_140B8B410_2*)pArg2)[pArg2->n1F8].n0C = ptLevelDef->n24;
    pArg2->a0C[pArg2->n1F8].n04 = ptLevelDef->n28;
    return 1;
}
