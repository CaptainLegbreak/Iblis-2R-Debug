// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientGlobalsStrc;
struct Object_14033A3B0;
struct Object_14039AD60;
struct Object_14039AD60_7;
struct D2StatListStrc;
struct D2StatListExStrc;
struct Object_1419F3AF0;
struct UNIT;
struct Object_1404FBF30;
struct Object_1404FBF30_1;
struct Object_1404FBF30_2;
struct Object_1404FBF30_3;
struct Object_1404FBF30_4;
struct Object_1404FBF30_5;
struct Object_1404FBF30_5;
struct Object_1404FBF30_7;
struct Object_1404FBF30_8;
struct Object_1404FBF30_9;
struct Object_1404FBF30
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404FBF30_1
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    short n05;                          // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_1404FBF30_2
{
    void* _unk0x00[5];
};
struct Object_1404FBF30_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404FBF30_4
{
    char _unk0x00[0x15];
    unsigned char a15[1];
};
struct Object_1404FBF30_5
{
    Object_1404FBF30_5() = default;
    Object_1404FBF30_5(int, int, int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_1404FBF30_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1404FBF30_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_1404FBF30_9
{
    char _unk0x00[0x4];
    unsigned char a04[4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

extern char g_0000000145C1F2A8[];   // 0x0000000145C1F2A8
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
Object_1404FBF30_5 sub_000000014036AED0();   // 0x000000014036AED0
// iblis: differs it hands back a struct
void* sub_000000014039AD60(Object_14039AD60*, void*, unsigned long long, unsigned short, unsigned short, int, Object_14039AD60_7*);   // 0x000000014039AD60
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void sub_00000001404989E0(unsigned char, int);   // 0x00000001404989E0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
int sub_0000000140507130(int);   // 0x0000000140507130
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
void sub_000000014053DD30(void*);   // 0x000000014053DD30
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404FBF30
void sSCmd_NewMonsterEx(void* pArg1)
{
    Object_1404FBF30 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C1F2A8, 1);
    Object_1404FBF30_1* pLocal2 = (Object_1404FBF30_1*)pArg1;
    int nLocal3 = pLocal2->n01;
    short nLocal4 = pLocal2->n05;
    unsigned short nLocal5 = pLocal2->n07;
    unsigned short nLocal6 = pLocal2->n09;
    Object_1404FBF30_2 tLocal8;
    void* pLocal7 = &tLocal8;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal7, &pLocal2->n0D, (unsigned long long)(unsigned int)pLocal2->n0C - 13);
    unsigned char nLocal9 = (unsigned char)BITMANIP_Read(pLocal7, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13A5);
    void* pLocal10 = 0;
    unsigned char nLocal11 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1404FBF30_3*)GetGlobalInitParams())->n9CF;
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13A9))
    {
        Object_1404FBF30_4* pLocal12 = (Object_1404FBF30_4*)sub_00000001403A83B0(nLocal11, nLocal4);
        if (!pLocal12)
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        unsigned char aLocal13[16];
        pLocal10 = aLocal13;
        int nLocal14 = 0;
        for (; nLocal14 < 16; ++nLocal14)
        {
            unsigned char nLocal15 = pLocal12->a15[nLocal14];
            unsigned int nLocal16 = nLocal15 < 3 ? 1 : (unsigned int)sub_0000000140507130(nLocal15 - 1);
            aLocal13[nLocal14] = (unsigned char)BITMANIP_Read(pLocal7, (void*)(unsigned long long)nLocal16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13B5);
        }
    }
    unsigned char aLocal17[9];
    __stosb((unsigned char*)aLocal17, 0, 9);
    void* pLocal18 = 0;
    unsigned short nLocal19 = 0;
    unsigned short nLocal20 = 0;
    unsigned int nLocal21 = 0xFFFFFFFF;
    unsigned short nLocal22 = 0;
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C0))
    {
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C7) ? 4 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C8) ? 8 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C9) ? 2 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CA) ? 16 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CB) ? 64 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CC) ? 512 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CD) ? 0x400 : 0;
        if (nLocal19 & 2)
        {
            nLocal22 = (unsigned short)BITMANIP_ReadSigned(pLocal7, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13D1);
        }
        pLocal18 = aLocal17;
        unsigned char nLocal23 = (unsigned char)BITMANIP_Read(pLocal7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13D6);
        int nLocal24 = 0;
        while (nLocal23)
        {
            aLocal17[nLocal24] = nLocal23;
            ++nLocal24;
            nLocal23 = (unsigned char)BITMANIP_Read(pLocal7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13DB);
        }
        nLocal20 = (unsigned short)BITMANIP_Read(pLocal7, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13DE);
        if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E0))
        {
            nLocal21 = BITMANIP_Read(pLocal7, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E2);
        }
    }
    Object_1404FBF30_5 tLocal25;
    tLocal25 = sub_000000014036AED0();
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E8))
    {
        int nLocal26 = 2;
        int nLocal27 = 2;
        tLocal25.n00 = (unsigned char)BITMANIP_Read(pLocal7, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13EF);
        int nLocal28 = sub_0000000140485DD0(4) - 1;
        int nLocal29 = 0;
        int nLocal30 = BITMANIP_Read(pLocal7, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F0);
        tLocal25.n08 = ((Object_1404FBF30_7*)sub_0000000140502C70(&nLocal30, &nLocal29, &nLocal28))->n00;
        tLocal25.n01 = sub_0000000140506FA0((unsigned char)BITMANIP_Read(pLocal7, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F1));
        tLocal25.n04 = BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F2);
    }
    Object_1404FBF30_8 tLocal31 = {};
    tLocal31.n00 = nLocal3;
    tLocal31.n08 = nLocal4 < 0 ? 0 : nLocal4;
    tLocal31.n10 = nLocal5;
    tLocal31.n18 = nLocal6;
    tLocal31.p20 = (void*)(unsigned long long)(unsigned int)nLocal19;
    tLocal31.p28 = (void*)(unsigned long long)nLocal21;
    tLocal31.n30 = nLocal9;
    sub_00000001404989E0(nLocal11, nLocal4);
    void* pLocal32 = sub_000000014039AD60((Object_14039AD60*)(&tLocal31), pLocal10, (unsigned long long)pLocal18, nLocal20, nLocal22, 0, (Object_14039AD60_7*)(&tLocal25));
    if (!pLocal32)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_000000014053DD30(pLocal32);
    if (!MONSTERS_GetHirelingAct((UNIT*)pLocal32) || nLocal3 != sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 1))
    {
        STATLIST_SetUnitStat(pLocal32, 7, 0x8000, 0);
        STATLIST_SetUnitStat(pLocal32, 6, pLocal2->n0B << 8, 0);
    }
    if (MONSTERS_GetHirelingAct((UNIT*)pLocal32) && nLocal9 == 1)
    {
        sub_00000001409F4060((UNIT*)pLocal32, 0);
    }
    STATLIST_SetUnitStat(pLocal32, 328, (unsigned short)(nLocal5 + nLocal6), 0);
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1413))
    {
        int nLocal33 = BITMANIP_Read(pLocal7, (void*)31, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1415);
        sub_00000001409FBCC0(pLocal32, 0, nLocal33);
    }
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1419))
    {
        void* pLocal34 = 0;
        int nLocal35 = BITMANIP_Read(pLocal7, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x141C);
        while (nLocal35 < 511)
        {
            Object_1404FBF30_9* pLocal36 = (Object_1404FBF30_9*)DataTablesGetItemStatCost(nLocal11, nLocal35);
            if (!pLocal36)
            {
                DebugTrace("WARNING: sSCmd_NewMonsterEx, Attempt to set an invalid stat!  Class: %d, Stat: %d\n", pLocal2->n05, nLocal35);
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            pLocal36->n08 > 0 || (_wassert(L"ptStat->bSendBits > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1427), 0);
            if (pLocal36->n08 <= 0)
            {
                DebugTrace("WARNING: sSCmd_NewMonsterEx, Attempt to set an invalid stat!  Class: %d, Stat: %d\n", pLocal2->n05, nLocal35);
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            unsigned short nLocal37 = 0;
            if (pLocal36->n09 > 0)
            {
                nLocal37 = (unsigned short)BITMANIP_ReadSigned(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1432);
            }
            int nLocal38;
            if (pLocal36->n08 < 32 && pLocal36->a04[0] & ((int*)gdwBitMasks)[1])
            {
                nLocal38 = BITMANIP_ReadSigned(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1437);
            }
            else
            {
                nLocal38 = BITMANIP_Read(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x143B);
            }
            if (!pLocal34)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pLocal32, 0, 64);
                if (!pLocal34)
                {
                    int nLocal39 = UnitGetIdEx((UNIT*)pLocal32, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1443);
                    int nLocal40 = UnitGetType((UNIT*)pLocal32);
                    pLocal34 = sub_0000000140914660(64, 0, nLocal40, nLocal39);
                    sub_0000000140914A40((D2StatListStrc*)pLocal34, 0);
                    sub_0000000140911120((UNIT*)pLocal32, (D2StatListExStrc*)pLocal34, 1);
                }
            }
            if (pLocal34)
            {
                StatListSetStat(nLocal11, pLocal34, nLocal35, nLocal38, nLocal37);
            }
            nLocal35 = BITMANIP_Read(pLocal7, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x144D);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
