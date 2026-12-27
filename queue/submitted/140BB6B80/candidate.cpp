// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientStrc;
struct D2GameStrc;
struct D2SuperUniquesTxt;
struct Object_140BC18A0;
struct Object_140BC1B40;
struct ROOM;
struct UNIT;
struct Object_140BB6B80;
struct Object_140BB6B80_1;
struct Object_140BB6B80_2;
struct Object_140BB6B80_3;
struct Object_140BB6B80_4;
struct Object_140BB6B80_5;
struct Object_140BB6B80_6;
struct Object_140BB6B80_7;
struct Object_140BB6B80_8;
struct Object_140BB6B80_9;
struct Object_140BB6B80
{
    char _unk0x00[0x101];
    unsigned char n101;                 // 0x101
    char _unk0x102[0x4];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1];
    int n108;                           // 0x108
    char _unk0x10C[0x3534];
    unsigned char n3640;                // 0x3640
    char _unk0x3641[0x1FF];
    unsigned char n3840;                // 0x3840
    char _unk0x3841[0x17267];
    Object_140BB6B80_7* p1AAA8;         // 0x1AAA8
};
struct Object_140BB6B80_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_140BB6B80_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0xF];
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    int n48;                            // 0x48
};
struct Object_140BB6B80_3
{
    void* _unk0x00[3];
};
struct Object_140BB6B80_4
{
    void* _unk0x00[2];
};
struct Object_140BB6B80_6
{
    long long _unk0x00[2];
};
struct Object_140BB6B80_5
{
    char _unk0x00[0xC0];
    Object_140BB6B80_6 aC0[1];
};
struct Object_140BB6B80_7
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_140BB6B80_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140BB6B80_9
{
    Object_140BB6B80_9() = default; Object_140BB6B80_9(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern int g_00000001499C2F58;   // 0x00000001499C2F58
extern unsigned char g_0000000149E9F2C0;   // 0x0000000149E9F2C0
extern int g_0000000149E9F2C4;   // 0x0000000149E9F2C4
extern int g_0000000149E9F2C8;   // 0x0000000149E9F2C8
extern int g_0000000149E9F2CC;   // 0x0000000149E9F2CC
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC0280(void*, void*);   // 0x0000000140BC0280
void sub_0000000140BC0680(void*, void*);   // 0x0000000140BC0680
void sub_0000000140BC0950(void*, void*, void*);   // 0x0000000140BC0950
void* sub_0000000140BC0FB0(void*, void*, void*);   // 0x0000000140BC0FB0
void sub_0000000140BC18A0(Object_140BC18A0*);   // 0x0000000140BC18A0
void* sub_0000000140BC1B40(Object_140BC1B40*, void*);   // 0x0000000140BC1B40
void sub_0000000140BC4B20(void*, void*);   // 0x0000000140BC4B20
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
void sub_0000000140C0C4D0(void*, void*, void*, unsigned short, int, int, int, void*, void*, int);   // 0x0000000140C0C4D0
void* sub_0000000140C0C580(D2GameStrc*, void*, unsigned short);   // 0x0000000140C0C580
// iblis: differs the types here are placeholders, and the code is the same
unsigned short MonsterGetTreasureClassIndex(D2GameStrc*, UNIT*, int, unsigned char);   // 0x0000000140C179E0
int sub_0000000140C82180(int*);   // 0x0000000140C82180
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140CA4310(void*, void*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" char* strtok(char*, const char*);

namespace PlrMsgCheats {
// 0x0000000140BB6B80
int TreasureRoller(Object_140BB6B80* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal3 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = -1;
    unsigned char nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    unsigned char nLocal9 = 0;
    unsigned char nLocal10 = 0;
    unsigned char nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 1;
    int nLocal14 = 1;
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    int nLocal18 = 0;
    int nLocal19 = 0;
    char aLocal20[128];
    sub_0000000140366AB0(aLocal20, pArg3);
    void* pLocal21 = strtok((char*)aLocal20, ",");
    void* pLocal22 = pLocal21;
    while (pLocal22)
    {
        unsigned char aLocal23[128];
        sub_0000000140366AB0(aLocal23, pLocal22);
        aLocal23[3] = 0;
        if (!sub_0000000143776CB0((char*)aLocal23, (char*)"mon"))
        {
            nLocal4 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
        }
        else
        {
            if (!sub_0000000143776CB0((char*)aLocal23, (char*)"sup"))
            {
                nLocal5 = 1;
            }
            else
            {
                if (!sub_0000000143776CB0((char*)aLocal23, (char*)"uni"))
                {
                    nLocal6 = 1;
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)aLocal23, (char*)"chm"))
                    {
                        nLocal6 = 2;
                    }
                    else
                    {
                        if (!sub_0000000143776CB0((char*)aLocal23, (char*)"her"))
                        {
                            nLocal6 = 3;
                            nLocal9 = 1;
                            nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                        }
                        else
                        {
                            if (!sub_0000000143776CB0((char*)aLocal23, (char*)"hmi"))
                            {
                                nLocal6 = 4;
                                nLocal9 = 1;
                                nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                            }
                            else
                            {
                                if (!sub_0000000143776CB0((char*)aLocal23, (char*)"boo"))
                                {
                                    nLocal8 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                }
                                else
                                {
                                    if (!sub_0000000143776CB0((char*)aLocal23, (char*)"des"))
                                    {
                                        nLocal9 = 1;
                                    }
                                    else
                                    {
                                        if (!sub_0000000143776CB0((char*)aLocal23, (char*)"qst"))
                                        {
                                            nLocal10 = 1;
                                        }
                                        else
                                        {
                                            if (!sub_0000000143776CB0((char*)aLocal23, (char*)"dif"))
                                            {
                                                nLocal12 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                            }
                                            else
                                            {
                                                if (!sub_0000000143776CB0((char*)aLocal23, (char*)"plr"))
                                                {
                                                    nLocal13 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                }
                                                else
                                                {
                                                    if (!sub_0000000143776CB0((char*)aLocal23, (char*)"par"))
                                                    {
                                                        nLocal14 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                    }
                                                    else
                                                    {
                                                        if (!sub_0000000143776CB0((char*)aLocal23, (char*)"mfi"))
                                                        {
                                                            nLocal15 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                        }
                                                        else
                                                        {
                                                            if (!sub_0000000143776CB0((char*)aLocal23, (char*)"lvl"))
                                                            {
                                                                nLocal16 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                            }
                                                            else
                                                            {
                                                                if (!sub_0000000143776CB0((char*)aLocal23, (char*)"rol"))
                                                                {
                                                                    nLocal17 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                                }
                                                                else
                                                                {
                                                                    if (!sub_0000000143776CB0((char*)aLocal23, (char*)"ech"))
                                                                    {
                                                                        nLocal18 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!sub_0000000143776CB0((char*)aLocal23, (char*)"trk"))
                                                                        {
                                                                            nLocal19 = sub_0000000143A6B4B0((char const*)(&aLocal23[4]));
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!sub_0000000143776CB0((char*)aLocal23, (char*)"alw"))
                                                                            {
                                                                                nLocal11 = 1;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        pLocal22 = strtok(0, ",");
    }
    if (nLocal4 < 0 || nLocal17 <= 0 || nLocal18 <= 0)
    {
        return 0;
    }
    unsigned char nLocal24 = pArg1->n106;
    short nLocal25 = -1;
    if (nLocal5)
    {
        Object_140BB6B80_1* pLocal26 = (Object_140BB6B80_1*)DATATBLS_GetSuperUniquesTxtRecord(nLocal24, nLocal4);
        if (!pLocal26)
        {
            return 0;
        }
        nLocal25 = (short)pLocal26->n08;
    }
    else
    {
        nLocal25 = (short)(*(unsigned short*)((char*)&nLocal4 + 0));
    }
    if (nLocal4 <= -1 && nLocal4 >= DataTablesGetMonsterCount(nLocal24))
    {
        return 0;
    }
    Object_140BB6B80_5* pLocal27 = (Object_140BB6B80_5*)sub_00000001403A85A0(nLocal24, nLocal25);
    if (!pLocal27)
    {
        return 0;
    }
    void* pLocal28 = UnitGetRoom((UNIT*)pArg2);
    int nLocal29 = RoomGetLevelID(pLocal28);
    Object_140BB6B80_2 tLocal30;
    tLocal30.n00 = 0;
    tLocal30.n01 = 0;
    tLocal30.n04 = 0;
    tLocal30.n08 = 0;
    tLocal30.n0C = 0;
    tLocal30.n10 = 0;
    tLocal30.n11 = 0;
    tLocal30.n14 = 0;
    tLocal30.n18 = 0;
    tLocal30.n1C = 0;
    tLocal30.n20 = 0;
    __stosb((unsigned char*)(&tLocal30.n24), 0, 20);
    __stosb((unsigned char*)(&tLocal30.n38), 0, 16);
    tLocal30.n48 = 0;
    tLocal30.n00 = *(unsigned char*)((char*)&nLocal12 + 0);
    tLocal30.n08 = pArg1->n101;
    tLocal30.n01 = pArg1->n106;
    tLocal30.n04 = pArg1->n108;
    tLocal30.n0C = nLocal29;
    tLocal30.n10 = *(unsigned char*)((char*)&nLocal16 + 0);
    tLocal30.n11 = nLocal9;
    tLocal30.n18 = 0;
    tLocal30.n20 = nLocal8;
    tLocal30.n34 = nLocal13;
    unsigned short nLocal31 = 0x440;
    if (nLocal6)
    {
        nLocal31 = (unsigned short)(nLocal31 | 256);
        if (nLocal6 == 3 || nLocal6 == 4)
        {
            nLocal31 = (unsigned short)(nLocal31 | 0x1000);
        }
    }
    int nLocal32 = UnitGetGameX((UNIT*)pArg2);
    int nLocal33 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal34 = sub_0000000140CA4310(pArg1, pLocal28, nLocal32, nLocal33, nLocal25, 1, 0, 10, &tLocal30, nLocal31);
    if (!pLocal34)
    {
        return 0;
    }
    Object_140BB6B80_4 tLocal36;
    Object_140BB6B80_3 tLocal35;
    sub_0000000140BC0280(&tLocal35, sub_0000000140BC0FB0(&tLocal36, &pArg1, &pLocal34));
    if (nLocal5)
    {
        MonsterUniqueSetFlag((UNIT*)pLocal34, 8, 1);
        MonsterUniqueSetFlag((UNIT*)pLocal34, 1, 1);
        MonsterUniqueSetFlag((UNIT*)pLocal34, 2, 1);
        MonsterSetBossHcIdx((UNIT*)pLocal34, (short)(*(unsigned short*)((char*)&nLocal4 + 0)));
    }
    if (nLocal6 == 4)
    {
        MonsterUniqueSetFlag((UNIT*)pLocal34, 16, 1);
        MonsterUniqueSetFlag((UNIT*)pLocal34, 0x400, 1);
        STATLIST_SetUnitStat(pLocal34, 367, nLocal7, 0);
    }
    else
    {
        if (nLocal6)
        {
            MonsterUniqueSetFlag((UNIT*)pLocal34, 8, 1);
            MonsterUniqueSetFlag((UNIT*)pLocal34, 1, 1);
            if (nLocal6 == 2)
            {
                MonsterUniqueSetFlag((UNIT*)pLocal34, 4, 1);
            }
            else
            {
                if (nLocal6 == 3)
                {
                    MonsterUniqueSetFlag((UNIT*)pLocal34, 512, 1);
                    STATLIST_SetUnitStat(pLocal34, 367, nLocal7, 0);
                }
            }
        }
    }
    int nLocal37 = sub_0000000140C09330((UNIT*)pLocal34, nLocal29);
    unsigned short nLocal38 = MonsterGetTreasureClassIndex((D2GameStrc*)pArg1, (UNIT*)pLocal34, nLocal12, nLocal9);
    if (nLocal10 && ((unsigned short*)(&pLocal27->aC0[nLocal12]))[3] > 0)
    {
        nLocal38 = ((unsigned short*)(&pLocal27->aC0[nLocal12]))[3];
    }
    void* pLocal39 = sub_0000000140C0C580((D2GameStrc*)pArg1, pLocal34, nLocal38);
    if (!pLocal39)
    {
        int nLocal1 = 0;
        sub_0000000140BC18A0((Object_140BC18A0*)(&tLocal35));
        return nLocal1;
    }
    int nLocal40 = 6;
    void* pLocal41 = &pArg1->p1AAA8->nA0;
    int nLocal42 = sub_0000000140C82180((int*)pLocal3);
    Object_140BB6B80_8* pLocal43 = (Object_140BB6B80_8*)sub_0000000140BC1B40((Object_140BC1B40*)pLocal41, &nLocal42);
    pLocal43->n00 = nLocal18;
    pLocal43->n04 = nLocal17;
    pLocal43->n08 = nLocal37;
    pLocal43->p10 = pLocal39;
    void* pLocal44 = &pLocal43->n18;
    sub_0000000140BC4B20(pLocal44, (void*)((long long)nLocal17 * 6));
    g_0000000149E9F2C0 = 1;
    g_0000000149E9F2C4 = nLocal13;
    g_0000000149E9F2C8 = nLocal14;
    g_0000000149E9F2CC = nLocal15;
    g_00000001499C2F58 = nLocal12;
    int nLocal45 = 0;
    for (; nLocal45 < nLocal17; ++nLocal45)
    {
        long long aLocal46[6];
        __stosb((unsigned char*)aLocal46, 0, 48);
        int nLocal47 = 0;
        sub_0000000140C0C4D0(pArg1, pLocal34, pArg2, nLocal38, 0, nLocal37, nLocal11, aLocal46, &nLocal47, 6);
        int nLocal48 = 0;
        for (; nLocal48 < nLocal47; ++nLocal48)
        {
            void* pLocal49 = (void*)aLocal46[nLocal48];
            if (!pLocal49)
            {
                continue;
            }
            Object_140BB6B80_9 tLocal50;
            tLocal50.n00 = 0;
            tLocal50.n04 = 0;
            tLocal50.n08 = 2;
            tLocal50.n0C = 0;
            tLocal50.n00 = nLocal45 + 1;
            tLocal50.n04 = sub_0000000140A41D30((UNIT*)pLocal49);
            tLocal50.n08 = sub_0000000140A3F7E0((UNIT*)pLocal49);
            if (ITEMSIsA((UNIT*)pLocal49, 4))
            {
                tLocal50.n0C = StatsGetCurrentStat((UNIT*)pLocal49, 14, 0);
            }
            else
            {
                tLocal50.n0C = sub_0000000140A40920((UNIT*)pLocal49);
            }
            void* pLocal51 = &pLocal43->n18;
            sub_0000000140BC0680(pLocal51, &tLocal50);
            int nLocal52 = UnitGetIdEx((UNIT*)pLocal49, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x17DD);
            int nLocal53 = UnitGetType((UNIT*)pLocal49);
            void* pLocal54 = UnitGetRoom((UNIT*)pLocal49);
            sub_000000014090CBB0((ROOM*)pLocal54, nLocal53, nLocal52);
            UNITS_FreeCollisionPath((UNIT*)pLocal49);
            UNITROOM_RemoveUnitFromRoom((UNIT*)pLocal49);
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal49);
            aLocal46[nLocal48] = 0;
        }
        if (nLocal19 > 0 && !((nLocal45 + 1) % nLocal19))
        {
            int nLocal55 = 0;
            sub_0000000140BC0950(&pArg1->n3640, &pArg1->n3840, &nLocal55);
        }
    }
    g_0000000149E9F2C0 = 0;
    g_0000000149E9F2C4 = 0;
    g_0000000149E9F2C8 = 0;
    g_0000000149E9F2CC = 0;
    g_00000001499C2F58 = -1;
    int nLocal2 = 1;
    sub_0000000140BC18A0((Object_140BC18A0*)(&tLocal35));
    return nLocal2;
}
}
