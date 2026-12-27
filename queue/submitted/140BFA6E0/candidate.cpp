// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140BFA6E0;
struct UNIT;
struct Unit;
struct Object_140BFA6E0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409D8F40(void*, int, int, void*);   // 0x00000001409D8F40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BFA630(UNIT*, int, void*);   // 0x0000000140BFA630
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140BFA6E0
void sub_0000000140BFA6E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x7DF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140BFA6E0* pLocal3 = (Object_140BFA6E0*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg3 = *(int*)bcMax(&pLocal3->n50, &nArg3);
    int nLocal4 = pArg1->nFrame + nArg3;
    int nLocal5 = sub_00000001409D8F40(pArg2, nLocal4, nArg4, (void*)sub_0000000140BFA630);
    if (nLocal5 != 0)
    {
        if (nLocal5 == 1)
            EVENT_DeleteEvent(pArg1, pArg2, 12, 185);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal4, 185, 0, 0);
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 185);
        if (pLocal6)
            sub_00000001409164B0(pLocal6, nLocal4);
    }
}
