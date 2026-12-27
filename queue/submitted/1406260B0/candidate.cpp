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
    char _unk0x18[0x14];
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
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

extern int g_0000000145C59480[];   // 0x0000000145C59480
extern int g_0000000145C594A8[];   // 0x0000000145C594A8
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406260B0
int sub_00000001406260B0(UNIT* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hSource", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xCDC), 0));
    if (!pLocal1)
        return 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xCE3)));
    if (!pLocal3 || pLocal3->an4E[0] < 0)
        return 1;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 2;
    tLocal4.p08 = pLocal1;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = sub_0000000140AF0260(pArg1);
    tLocal4.n40 = sub_0000000140AF0030(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    int nLocal5 = pLocal3->an90[0];
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    for (int nLocal6 = 0; nLocal6 < 8; nLocal6 += nLocal5)
    {
        tLocal4.n2C = g_0000000145C59480[nLocal6];
        tLocal4.n30 = g_0000000145C594A8[nLocal6];
        void* pLocal7 = sub_000000014061AB90(&tLocal4, 0);
        if (pLocal7)
        {
            sub_0000000140AF1A20(pLocal7, g_0000000145C59480[nLocal6]);
            sub_0000000140AF21A0(pLocal7, g_0000000145C594A8[nLocal6]);
        }
    }
    return 1;
}
