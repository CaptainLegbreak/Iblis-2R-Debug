// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

typedef int (*Fn_140EE3180)(void*, void*);
typedef void (*Fn_140EE3180_1)(void*, void*);
struct D2GameStrc;
struct Object_140EE3180;
struct UNIT;
struct Object_140EE3180
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void ACT5Q3_OnDrehyaRescued(D2GameStrc*, UNIT*);   // 0x0000000140E0B630
int sub_0000000140E0B6A0(void*, void*);   // 0x0000000140E0B6A0
void sub_0000000140F0FDC0(void*, void*);   // 0x0000000140F0FDC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F0FFD0(void*, void*);   // 0x0000000140F0FFD0

// 0x0000000140EE3180
int sub_0000000140EE3180(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_140EE3180* pLocal2 = (Object_140EE3180*)sub_0000000140CC51D0(pArg1, pArg2, 3, 0);
    if (pLocal2 && pLocal2->n14 == 0 && pLocal2->n18 == 0)
    {
        pLocal2->n14 = UnitGetGameX(pArg2) + 3;
        pLocal2->n18 = UnitGetGameY(pArg2) + 3;
        Fn_140EE3180 pLocal3 = (Fn_140EE3180)(void*)sub_0000000140F0FFD0;
        Fn_140EE3180_1 pLocal4 = (Fn_140EE3180_1)(void*)sub_0000000140F0FDC0;
        if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x148D) == 527)
        {
            pLocal3 = (Fn_140EE3180)(void*)sub_0000000140E0B6A0;
            pLocal4 = (Fn_140EE3180_1)(void*)ACT5Q3_OnDrehyaRescued;
        }
        if (!pLocal3(pArg1, pArg2))
        {
            pLocal4(pArg1, pArg2);
            STATLIST_SetUnitStat(pArg2, 6, 0, 0);
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            sub_0000000140CC97A0(pArg1, pArg2, 12, nLocal6, nLocal5);
        }
        pLocal2->n1C = 1;
        pLocal2->n20 = 0;
        sub_0000000140CC9980(pArg1, pArg2, 1);
        nLocal1 = 1;
    }
    return nLocal1;
}
