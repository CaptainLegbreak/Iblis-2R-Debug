// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409156D0_2;
struct Object_140A04F50;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3BD0;
struct UNIT;
struct Object_140C7B3B0;
struct Object_140C7B3B0_1;
struct Object_140C7B3B0_2;
struct Object_140C7B3B0_3;
struct Object_140C7B3B0_4;
struct Object_140C7B3B0_5;
struct Object_140C7B3B0_6;
struct Object_140C7B3B0_7;
#pragma pack(push, 1)
struct Object_140C7B3B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x102];
};
#pragma pack(pop)
struct Object_140C7B3B0_1
{
    void* _unk0x00[5];
};
struct Object_140C7B3B0_2
{
    long long _unk0x00[8];
};
struct Object_140C7B3B0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140C7B3B0_4
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};
struct Object_140C7B3B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C7B3B0_5
{
    Object_140C7B3B0_6 a00[16];
};
struct Object_140C7B3B0_7
{
    char _unk0x00[0x4];
    unsigned char a04[4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A8F70(UNIT*);   // 0x00000001403A8F70
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140507130(int);   // 0x0000000140507130
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int StatsGetStatsInList(void*, Object_1409156D0_2*, int);   // 0x00000001409156D0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
void* D2MonsterLevelOverrideStrc(Object_140A04F50*);   // 0x0000000140A04F50
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
unsigned short sub_0000000140A808D0(void*);   // 0x0000000140A808D0
int sub_0000000140B196D0(UNIT*, unsigned int);   // 0x0000000140B196D0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void sub_0000000140C7E5F0(void*, int);   // 0x0000000140C7E5F0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
int sub_0000000140CA9790(void*);   // 0x0000000140CA9790
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
int sub_0000000140E03AD0(void*);   // 0x0000000140E03AD0
int MonsterTestSummonerFlag(UNIT*, unsigned short);   // 0x0000000140E03C40
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
unsigned char MONSTERMODE_GetHpPercent128(UNIT*);   // 0x0000000140E76D40
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(Object_1419F3BD0*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0

// 0x0000000140C7B3B0
void SCMD_SendMonsterAssign(void* pArg1, Object_140C7B3B0_4* pArg2)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
#line 3827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT((unsigned int)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF3) >= 0 && (unsigned int)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF3) <= 0x7FFF, "UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp\", 3827u) >= 0 && UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp\", 3827u) <= 32767");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140C7B3B0 tLocal2;
    tLocal2.n00 = 172;
    tLocal2.n01 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF9);
    tLocal2.n05 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEFA);
    tLocal2.n07 = (unsigned short)UnitGetGameX((UNIT*)pArg2);
    tLocal2.n09 = (unsigned short)UnitGetGameY((UNIT*)pArg2);
    tLocal2.n0B = MONSTERMODE_GetHpPercent128((UNIT*)pArg2);
    Object_140C7B3B0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal3, &tLocal2.n0D, 244);
    int nLocal5 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal5 == 8)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 8, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF0B);
    }
    else
    {
        if (nLocal5 == 9)
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 9, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF0F);
        }
        else
        {
            if (nLocal5 == 12 || !nLocal5)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal5, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF13);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF17);
            }
        }
    }
    if (sub_0000000140E03AD0(pArg2))
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF1C);
        void* pLocal6 = sub_00000001403A8F70((UNIT*)pArg2);
        if (pLocal6)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 16; ++nLocal7)
            {
                unsigned char nLocal8 = ((unsigned char*)pLocal6)[nLocal7];
                unsigned int nLocal9 = sub_0000000140B196D0((UNIT*)pArg2, nLocal7);
                unsigned int nLocal10 = nLocal9 < 3 ? 1 : (unsigned int)sub_0000000140507130(nLocal9 - 1);
#line 3877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                D2_ASSERT_TEXT(nLocal8 >= 0 && nLocal8 < 1 << nLocal10, "bPiece >= 0 && bPiece < (1 << nSize)");
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal8, (unsigned long long)nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF26);
            }
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF2C);
    }
    if (sub_0000000140CA9790(pArg2) || sub_00000001409F5900(pArg2))
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF36);
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 4));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 8));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 2));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 16));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 64));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 512));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag((UNIT*)pArg2, 0x400));
        if (MonsterUniqueTestFlag((UNIT*)pArg2, 2))
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, (short)MonsterGetBossHcIdx((UNIT*)pArg2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF42);
        }
        void* pLocal11 = sub_0000000140A80730(pArg2);
        if (pLocal11)
        {
            int nLocal12 = 0;
            for (; nLocal12 < 9; ++nLocal12)
            {
                if (!((unsigned char*)pLocal11)[nLocal12])
                {
                    break;
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, ((unsigned char*)pLocal11)[nLocal12], 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF4E);
            }
        }
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF51);
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140A808D0(pArg2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF53);
        int nLocal13 = 0;
        void* pLocal14 = AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal14 && !UnitGetType((UNIT*)pLocal14) && sub_0000000140D771C0((UNIT*)pLocal14, tLocal2.n01) == 7)
        {
            nLocal13 = 1;
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5C);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, UnitGetIdEx((UNIT*)pLocal14, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5D), 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5D);
        }
        if (!nLocal13)
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF62);
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF67);
    }
    if (MonsterTestSummonerFlag((UNIT*)pArg2, 4))
    {
        Object_140C7B3B0_2 tLocal15;
        D2MonsterLevelOverrideStrc((Object_140A04F50*)(&tLocal15));
        if (sub_0000000140E04800(pArg2, &tLocal15))
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF70);
            int nLocal16 = 2;
            int nLocal17 = 2;
            Object_140C7B3B0_3* pLocal18 = (Object_140C7B3B0_3*)(&tLocal15);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, pLocal18->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7A);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140485DD0(pLocal18->n08), 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7B);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140C81F40(pLocal18->n01), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7C);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, pLocal18->n04, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7D);
        }
        else
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF82);
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF88);
    }
    if (sub_00000001409F3980((UNIT*)pArg2, 0x400) && !pArg2->nE8)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF8D);
        int nLocal19 = pArg2->nEC & 0x8FFFFFFF;
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal19, 31, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF91);
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF95);
    }
    int nLocal20 = 0;
    void* pLocal21 = sub_0000000140912DF0((UNIT*)pArg2, 0, 64);
    if (pLocal21)
    {
        Object_140C7B3B0_5 tLocal23;
        int nLocal22 = StatsGetStatsInList(pLocal21, (Object_1409156D0_2*)(&tLocal23), 16);
        if (nLocal22 > 0)
        {
            int nLocal24 = 0;
            for (; nLocal24 < nLocal22; ++nLocal24)
            {
                int nLocal25 = tLocal23.a00[nLocal24].n00 >> 16 & 0xFFFF;
                unsigned short nLocal26 = (unsigned short)(tLocal23.a00[nLocal24].n00 & 0xFFFF);
                int nLocal27 = tLocal23.a00[nLocal24].n04;
                Object_140C7B3B0_7* pLocal28 = (Object_140C7B3B0_7*)DataTablesGetItemStatCost(nLocal1, nLocal25);
                if (!pLocal28)
                {
                    continue;
                }
                if (!(pLocal28->a04[0] & ((int*)gdwBitMasks)[0]))
                {
                    continue;
                }
                if (pLocal28->n08 <= 0)
                {
                    continue;
                }
                if (pLocal28->n08 < 32)
                {
                    if (pLocal28->a04[0] & ((int*)gdwBitMasks)[1])
                    {
#line 4031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT_TEXT(nLocal27 > -(1 << pLocal28->n08 - 1) && nLocal27 < 1 << pLocal28->n08 - 1, "nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1))");
                    }
                    else
                    {
#line 4035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT_TEXT(nLocal27 >= 0 && nLocal27 < 1 << pLocal28->n08, "nValue >= 0 && nValue < (1 << ptStat->bSendBits)");
                    }
                }
                if (!nLocal20)
                {
                    nLocal20 = 1;
                    BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFCA);
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal25, 9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFCD);
                if (pLocal28->n09)
                {
#line 4048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                    D2_ASSERT_TEXT(nLocal26 < 1 << pLocal28->n09, "wParam < (1 << ptStat->bSendParamBits)");
                    BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal26, (unsigned long long)(unsigned int)pLocal28->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD1);
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal27, (unsigned long long)(unsigned int)pLocal28->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD3);
            }
            if (nLocal20)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 511, 9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD8);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFDC);
            }
        }
        else
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFE1);
        }
    }
    if (!nLocal20)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFE7);
    }
    void* pLocal29 = (char*)sub_00000001419F3B90((Object_1419F3B90*)pLocal3) + ((char*)(&tLocal2.n0D) - (char*)(&tLocal2));
#line 4075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pLocal29 < (void*)244, "len < SCMD_NEWMONSTER_BUF_SIZE");
    tLocal2.n0C = *(unsigned char*)((char*)&pLocal29 + 0);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal2), (long long)pLocal29);
}
