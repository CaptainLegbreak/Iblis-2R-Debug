// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct D2PlayerDataStrc;
struct Object_140C868E0;
struct Object_140CCAF70;
struct UNIT;
struct Object_140CCAF70
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    bool b0A;                               // 0x0A
    bool b0B;                               // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
    short n10;                              // 0x10
    short n12;                              // 0x12
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x204];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void ClientSendUpdateBeltGold(void*, int, int);   // 0x0000000140C76F30
// iblis: differs the types here are placeholders, and the code is the same
void ClientSend_SCMD_STATCHANGE_CONTROL_EXP(void*, int, int);   // 0x0000000140C76FB0
void sub_0000000140C77E70(void*, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, int);   // 0x0000000140C77E70
void sub_0000000140C780B0(void*, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char, int);   // 0x0000000140C780B0
void sub_0000000140C782A0(void*, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C782A0
void* ClientGetPlayerData(void*);   // 0x0000000140C84540
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140C868E0(Object_140C868E0*);   // 0x0000000140C868E0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
bool sub_0000000140CCCFA0(UNIT*);   // 0x0000000140CCCFA0
bool UnitGetPotionManaPercent(void*);   // 0x0000000140CCD0B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCD2B0(void*, void*, int, int, int, int);   // 0x0000000140CCD2B0

// 0x0000000140CCAF70
int sub_0000000140CCAF70(UNIT* hPlayer, UNIT* hClientUnit, int nArg3)
{
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(hClientUnit && hPlayer);
    if (!hClientUnit || !hPlayer)
        return 0;
    D2ClientStrc* hClient = UnitGetClient(hClientUnit);
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return 0;
    Object_140CCAF70* pLocal1 = (Object_140CCAF70*)ClientGetPlayerData(hClient);
    if (!pLocal1)
        return 0;
    int nLocal2 = StatsGetCurrentStat(hPlayer, 6, 0);
    int nLocal3 = nLocal2 >> 8;
    int nLocal4 = StatsGetCurrentMaxHP(hPlayer) >> 8;
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = StatsGetCurrentStat(hPlayer, 8, 0);
    int nLocal6 = nLocal5 >> 8;
    bool bLocal7 = nArg3 != 0 ? true : false;
    if (!bLocal7)
    {
        int nLocal8;
        bLocal7 = (nLocal8 = sub_000000014041DF40(pLocal1->n04 - nLocal3) * 100 / nLocal4) >= 10 || nLocal3 == 0 && pLocal1->n04;
    }
    if (!bLocal7)
        bLocal7 = nLocal6 < pLocal1->n06 / 2;
    if (!bLocal7)
    {
        int nLocal9 = pLocal1->n04 << 8;
        int nLocal10 = pLocal1->n06 << 8;
        int nLocal11 = nLocal3 << 8;
        int nLocal12 = nLocal6 << 8;
        bLocal7 = sub_0000000140CCD2B0(hPlayer, UNITS_GetLeftSkill(hPlayer), nLocal9, nLocal10, nLocal11, nLocal12) || sub_0000000140CCD2B0(hPlayer, UNITS_GetRightSkill(hPlayer), nLocal9, nLocal10, nLocal11, nLocal12);
    }
    if (!bLocal7)
        return 0;
    unsigned short nLocal13 = UnitGetGameX(hPlayer);
    unsigned short nLocal14 = UnitGetGameY(hPlayer);
    unsigned char nLocal15 = 0;
    unsigned char nLocal16 = 0;
    D2DynamicPathStrc* pLocal17 = sub_00000001409F41F0(hPlayer);
    if (pLocal17)
    {
        int nLocal18 = nLocal13;
        nLocal15 = (unsigned char)(nLocal18 - sub_00000001409E9060((D2DynamicPathStrc*)pLocal17));
        int nLocal19 = nLocal14;
        nLocal16 = (unsigned char)(nLocal19 - sub_00000001409E9090((D2DynamicPathStrc*)pLocal17));
    }
    D2ClientStrc* pLocal20 = UnitGetClient(hPlayer);
    int nLocal21 = pLocal20 ? sub_0000000140C868E0((Object_140C868E0*)pLocal20) : 0;
    D2PlayerDataStrc* pLocal22 = UnitGetPlayerInfo(hPlayer);
    if (pLocal22)
    {
        nLocal21 = *(int*)sub_0000000140547730(&nLocal21, &pLocal22->n204);
        nLocal21 = *(int*)sub_0000000140547730(&nLocal21, &pLocal22->n208);
    }
    int nLocal23 = StatsGetCurrentStat(hPlayer, 10, 0) >> 8;
    int nLocal24 = StatsGetCurrentStat(hPlayer, 14, 0);
    int nLocal25 = StatsGetCurrentStat(hPlayer, 13, 0);
    bool bLocal26 = sub_0000000140CCCFA0(hPlayer);
    bool bLocal27 = UnitGetPotionManaPercent(hPlayer);
    int nLocal28 = 0;
    if (pLocal1->b0A != bLocal26 || pLocal1->b0B != bLocal27)
    {
        sub_0000000140C77E70(hClient, (unsigned short)nLocal3, (unsigned short)nLocal6, (unsigned short)nLocal23, bLocal26, bLocal27, nLocal13, nLocal14, nLocal15, nLocal16, nLocal21);
        nLocal28 = 1;
    }
    else if (pLocal1->n04 != (unsigned short)nLocal3 || pLocal1->n06 != (unsigned short)nLocal6 || pLocal1->n1C)
    {
        sub_0000000140C780B0(hClient, (unsigned short)nLocal3, (unsigned short)nLocal6, (unsigned short)nLocal23, nLocal13, nLocal14, nLocal15, nLocal16, nLocal21);
        nLocal28 = 1;
    }
    else if (pLocal1->n08 != (unsigned short)nLocal23 || pLocal1->n00 > 3 && (sub_000000014041DF40(pLocal1->n0C - nLocal13) >= 2 || sub_000000014041DF40(pLocal1->n0E - nLocal14) >= 2))
    {
        sub_0000000140C782A0(hClient, (unsigned short)nLocal23, nLocal13, nLocal14, nLocal15, nLocal16);
        nLocal28 = 1;
    }
    if (nLocal28 != 0)
    {
        pLocal1->n0C = nLocal13;
        pLocal1->n0E = nLocal14;
        pLocal1->n10 = (short)nLocal15;
        pLocal1->n12 = (short)nLocal16;
        pLocal1->n00 = 0;
    }
    else
        ++pLocal1->n00;
    if (nLocal24 != pLocal1->n14)
    {
        ClientSendUpdateBeltGold(hClient, nLocal24, pLocal1->n14);
        pLocal1->n14 = nLocal24;
    }
    if (nLocal25 != pLocal1->n18)
    {
        ClientSend_SCMD_STATCHANGE_CONTROL_EXP(hClient, nLocal25, pLocal1->n18);
        pLocal1->n18 = nLocal25;
    }
    pLocal1->n04 = (unsigned short)nLocal3;
    pLocal1->n06 = (unsigned short)nLocal6;
    pLocal1->n08 = (unsigned short)nLocal23;
    pLocal1->b0A = bLocal26;
    pLocal1->b0B = bLocal27;
    pLocal1->n1C = 0;
    return 1;
}
