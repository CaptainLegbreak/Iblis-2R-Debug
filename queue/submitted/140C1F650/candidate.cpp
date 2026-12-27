// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    UNIT* pOwner;                           // 0x10
    void* _unk0x18[1];
    bool b20;                               // 0x20
    char _unk0x21;
    short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
int UnitTestFlag(UNIT*, unsigned int);   // 0x00000001409F3900
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C27BF0(UNIT*, int);   // 0x0000000140C27BF0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC5060(void*, void*);   // 0x0000000140CC5060
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D76CE0(void*, void*, void*);   // 0x0000000140D76CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9BD00(void*, void*, void*);   // 0x0000000140D9BD00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E76E60(void*, void*, void*);   // 0x0000000140E76E60

// 0x0000000140C1F650
void sub_0000000140C1F650(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    unsigned char nLocal1 = 0;
    UNIT* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg2) == 17)
            return;
        break;
    case 1:
        if (!UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg2) == 12)
            return;
        nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x986);
        nLocal4 = pArg1->gameVersion;
        if (!MonsterClassTestFlag(nLocal4, nLocal3, 15))
            return;
        pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (nArg4 != 0 && pLocal2 && !UnitGetType(pLocal2))
        {
            nLocal1 = UnitTestFlag(pArg2, 0x80000000) ? true : false;
            sub_0000000140D76CE0(pArg1, pLocal2, pArg2);
        }
        sub_0000000140CC5060(pArg1, pArg2);
        break;
    default:
        return;
    }
    if (pArg3)
        sub_0000000140E76E60(pArg3, pArg2, pArg1);
    if (UnitGetType(pArg2) == 1)
    {
        D2MonsterModeEvent tLocal5;
        MONSTERMODE_GetModeChangeInfo(pArg2, 0, &tLocal5);
        if (pArg3)
        {
            int nLocal6 = UnitGetGameY(pArg3);
            int nLocal7 = UnitGetGameX(pArg3);
            tLocal5.b20 = sub_00000001409FBDE0(pArg2, nLocal7, nLocal6);
        }
        else
            tLocal5.b20 = PATH_GetDirection(sub_00000001409F41F0(pArg2));
        tLocal5.pOwner = pArg3;
        D2GAME_ModeChange(pArg1, &tLocal5, 1);
        if (!UnitTestFlag(pArg2, 0x80000000) && !nLocal1)
            sub_0000000140D9BD00(pArg1, pArg2, pArg3);
        int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C1);
        unsigned char nLocal9 = pArg1->gameVersion;
        if (sub_00000001403A8D60(nLocal9, nLocal8, 18))
        {
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C3) == 432)
            {
                sub_0000000140C27BF0(pArg2, 571);
                return;
            }
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C7) == 433)
                sub_0000000140C27BF0(pArg2, 572);
        }
    }
}
