// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

extern int g_0000000145C59130[];   // 0x0000000145C59130
extern int g_0000000145C59270[];   // 0x0000000145C59270
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1960(void*);   // 0x0000000140AF1960
void sub_0000000140AF19A0(void*, int);   // 0x0000000140AF19A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406209B0
void sub_00000001406209B0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x50A)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    int nLocal4 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (sub_0000000140AF0A60(pArg1) % nLocal4 > 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 2;
    tLocal5.p08 = pLocal3;
    tLocal5.p10 = pArg1;
    tLocal5.n3C = sub_0000000140AF0260(pArg1);
    tLocal5.n40 = sub_0000000140AF0030(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = pLocal2->an40[0];
    unsigned int nLocal6 = sub_0000000140AF1960(pArg1);
    (void)(nLocal6 >= 0 && nLocal6 < 64 || (_wassert((wchar_t const*)L"nDirectionIndex >= 0 && nDirectionIndex < nDirections", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x523), 0));
    nLocal6 %= 64;
    tLocal5.n2C = g_0000000145C59130[(unsigned long long)nLocal6];
    tLocal5.n30 = g_0000000145C59270[(unsigned long long)nLocal6];
    nLocal6 = (nLocal6 + pLocal2->an7C[1]) % 64;
    sub_0000000140AF19A0(pArg1, nLocal6);
    sub_000000014061AB90(&tLocal5, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
