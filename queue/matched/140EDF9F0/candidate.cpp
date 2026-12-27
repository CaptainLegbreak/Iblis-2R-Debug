// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2AiParamStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2PlayerDataStrc;
struct D2SearchStrc;
struct D2SeedStrc;
struct Object_140EDF9F0;
struct ROOM;
struct Search_140466350;
struct UNIT;
struct Object_140EDF9F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2SearchStrc
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
    D2DynamicPathStrc* p18;                 // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x110];
    unsigned char nPosHistoryIndex;                     // 0x110
    char _unk0x111[0xF];
    Object_140EDF9F0 at120[1];              // 0x120
};

extern unsigned char g_0000000145D79198[];   // 0x0000000145D79198
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_SetVelocityParams(D2AiParamStrc*, int, int, unsigned char);   // 0x0000000140C17420
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC8440(void*, void*, int, int);   // 0x0000000140CC8440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC86D0(void*, void*, void*, unsigned char);   // 0x0000000140CC86D0
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the result is used here
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8DA0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8DA0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void(*)(void*,void*,UNIT*,Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the types here are placeholders, and the code is the same
int AIUTIL_TeleportToUnit(void*, void*, void*);   // 0x0000000140E8EEB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8F190(UNIT*, int*, int*);   // 0x0000000140E8F190
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
void sub_0000000140EDF970(void*, void*, void*, void*);   // 0x0000000140EDF970

// 0x0000000140EDF9F0
int sub_0000000140EDF9F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg3);
    D2SearchStrc tLocal2;
    tLocal2.p18 = sub_00000001409F41F0(pArg2);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pArg2);
    int nLocal5;
    int nLocal6;
    sub_0000000140E8F190(pArg2, &nLocal5, &nLocal6);
    D2AiParamStrc* pLocal7;
    ROOM* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    unsigned char nLocal19;
    unsigned char nLocal20;
    switch (nArg4)
    {
    case 0:
        nLocal17 = nLocal5;
        nLocal18 = nLocal6;
        nLocal19 = sub_00000001409FBDE0(pArg2, nLocal17, nLocal18);
        nLocal19 = sub_0000000140ADBB00(nLocal19);
        nLocal11 = UnitGetGameY(pArg2);
        nLocal10 = UnitGetGameX(pArg2);
        pLocal8 = UnitGetRoom(pArg2);
        nLocal9 = sub_000000014090D6E0(pLocal8, nLocal10, nLocal11);
        nLocal15 = 0;
        for (; nLocal15 < 8; ++nLocal15)
        {
            int nLocal21;
            int nLocal22;
            sub_0000000140ADBB40(g_0000000145D79198[(unsigned long long)(unsigned int)nLocal19], &nLocal22, &nLocal21);
            nLocal17 = nLocal5 + nLocal22 * 8;
            nLocal18 = nLocal6 + nLocal21 * 8;
            int nLocal23 = sub_000000014090D6E0(UnitGetRoom(pArg2), nLocal17, nLocal18);
            if (nLocal23 == nLocal9)
            {
                sub_0000000140CC9B00(pArg3, 0, nArg6, 40);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8440(pArg1, pArg3, nLocal17, nLocal18))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal17, nLocal18))
                    return 1;
            }
            nLocal19 = (unsigned char)(nLocal19 + 1 & 7);
        }
        EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
        sub_0000000140CC86D0(pArg1, pArg3, pArg2, 4);
        return 1;
    case 1:
        if (nLocal3 == 2)
        {
            sub_0000000140CC9B00(pArg3, 0, 0, 100);
            sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
            return 1;
        }
        if (nArg6 != 0)
            nLocal16 = nArg6;
        else
            nLocal16 = sub_0000000140491090((D2SeedStrc*)pLocal1, 15) + 50;
        nLocal20 = pLocal4->nPosHistoryIndex;
        pLocal7 = MONSTER_GetAiParam(pArg3);
        nLocal12 = 0;
        nLocal14 = 0;
        for (; nLocal14 < 20; ++nLocal14)
        {
            if (!nLocal20)
                nLocal20 = 19;
            else
                --nLocal20;
            int nLocal24 = pLocal4->at120[(unsigned long long)(unsigned int)nLocal20].n00;
            int nLocal25 = pLocal4->at120[(unsigned long long)(unsigned int)nLocal20].n04;
            if ((unsigned int)sub_0000000140E900A0(pArg3, nLocal24, nLocal25) > 5)
            {
                sub_0000000140CC9B00(pArg3, 0, nLocal16, 100);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                    return 1;
                EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                sub_0000000140CC9B00(pArg3, 15, nLocal16, 100);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8DA0(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                    return 1;
                EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                if (nLocal12 == 0)
                {
                    nLocal12 = 1;
                    MONSTERMODE_SetVelocityParams(pLocal7, 1, nLocal16, 100);
                    if (nArg5 != 0)
                    {
                        if (sub_0000000140CC8DA0(pArg1, pArg3, nLocal24, nLocal25))
                            return 1;
                    }
                    else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                }
            }
        }
        nLocal13 = (unsigned int)sub_0000000140E8FF90(pArg3, pArg2) >> 2;
        if (nLocal13 < 4)
            nLocal13 = 4;
        sub_0000000140CC9B00(pArg3, 0, 15, 0);
        sub_0000000140CC86D0(pArg1, pArg3, pArg2, (unsigned char)nLocal13);
        return 1;
    case 2:
        if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 10)
        {
            if (sub_0000000140CC86D0(pArg1, pArg3, pArg2, (unsigned char)(sub_0000000140491090((D2SeedStrc*)pLocal1, 3) + 3)))
                return 1;
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            sub_0000000140CC9B00(pArg3, 0, 0, 40);
            sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
            return 1;
        }
        sub_0000000140CC9980(pArg1, pArg3, 15);
        return 1;
    case 3:
        return AIUTIL_TeleportToUnit(pArg1, pArg2, pArg3);
    case 4:
        tLocal2.p00 = pArg3;
        tLocal2.n10 = 0;
        sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140EDF970, &tLocal2, false);
        if (tLocal2.n10 >= 1)
        {
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            if (sub_0000000140CC88D0(pArg1, pArg3, pArg2, nArg7, 1))
                return 1;
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            sub_0000000140CC86D0(pArg1, pArg3, pArg2, nArg7);
            return 1;
        }
        sub_0000000140CC9980(pArg1, pArg3, 15);
        return 1;
        break;
    case 5:
        sub_0000000140CC9B00(pArg3, 7, 0, 0);
        if (D2GAME_AICORE_WalkToOwner(pArg1, pArg3, pArg2, nArg7, 0))
            return 1;
        EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
        if (sub_0000000140CC88D0(pArg1, pArg3, pArg2, nArg7, 1))
            return 1;
        sub_0000000140CC9B00(pArg3, 0, 0, 40);
        sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
        return 1;
    }
    return 0;
}
