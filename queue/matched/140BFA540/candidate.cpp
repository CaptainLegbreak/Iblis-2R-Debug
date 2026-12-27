// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Game;
struct Object_140BFA540;
struct Unit;
struct Object_140BFA540
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409D8BF0(void*, int);   // 0x00000001409D8BF0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140BFA540
void sub_0000000140BFA540(Game* pArg1, Unit* pArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x7BE);
    unsigned char nLocal2 = pArg1->n106;
    Object_140BFA540* pLocal3 = (Object_140BFA540*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg3 = *(int*)sub_00000001404AA3B0(&pLocal3->n50, &nArg3);
    int nLocal4 = pArg1->n170 + nArg3;
    if (sub_00000001409D8BF0(pArg2, nLocal4))
        EVENT_SetEvent(pArg1, pArg2, 12, nLocal4, 0, 0, 0);
}
