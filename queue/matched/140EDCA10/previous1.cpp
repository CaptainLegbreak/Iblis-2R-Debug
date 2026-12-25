// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct Object_140EDCA10;
struct UNIT;
struct Object_140EDCA10
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140EDCA10
void sub_0000000140EDCA10(void* pArg1, UNIT* pArg2, Object_140EDCA10** pArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal1)
    {
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(0);
        return;
    }
    int nLocal2 = UNITS_GetXPosition(pLocal1);
    int nLocal3 = UNITS_GetYPosition(pLocal1);
    int nLocal4 = UNITS_GetXPosition(pArg2);
    int nLocal5 = UNITS_GetYPosition(pArg2);
    Object_140EDCA10* pLocal6 = *pArg3;
    pLocal6->n44 = nLocal4 - nLocal2;
    pLocal6->n48 = nLocal5 - nLocal3;
    if (pLocal1 == pArg2)
        pLocal6->n4C = sub_0000000140491090(UNITS_GetSeed(pArg2), 100);
}
