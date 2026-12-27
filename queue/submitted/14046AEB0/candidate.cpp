// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_14046A290;
struct Object_14046AEB0;
struct Object_14046AEB0_1;
struct Object_14046AEB0_2;
struct ROOM;
struct UNIT;
struct Object_14046AEB0_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_14046AEB0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_14046AEB0
{
    char _unk0x00[0x100];
};
struct Object_14046A290
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int* p38;                               // 0x38
};

extern Object_14046AEB0_1 g_0000000149D4B8A0[];   // 0x0000000149D4B8A0
extern Object_14046AEB0_2 g_0000000149D4FCB0[];   // 0x0000000149D4FCB0
void* sub_00000001404697B0(void*);   // 0x00000001404697B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014046A290(int, int, Object_14046A290*);   // 0x000000014046A290
void DLIGHTMAP_BlendLightCell(int, int);   // 0x000000014046A3A0
void* sub_000000014046CB50(void*);   // 0x000000014046CB50
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014046AEB0
void sub_000000014046AEB0(Object_14046A290* pArg1)
{
    if (pArg1->n18 <= 0)
        return;
    if (pArg1->n18 >= 256)
        return;
    int nLocal1 = pArg1->n18 << 1 >> 3;
    Object_14046AEB0* pLocal2 = (Object_14046AEB0*)(g_0000000149D4B8A0);
    Object_14046AEB0* pLocal3 = pLocal2;
    for (Object_14046AEB0* pLocal4 = pLocal2 + 64; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14046AEB0* pLocal5 = pLocal3;
        sub_000000014046CB50(pLocal5);
    }
    int nLocal6 = pArg1->n18 >> 3;
    int nLocal7 = pArg1->n10 >> 3;
    int nLocal8 = pArg1->n14 >> 3;
    UNIT* pLocal9 = (UNIT*)sub_00000001404697B0(pArg1);
    if (!pLocal9)
        return;
    ROOM* pLocal10 = UnitGetRoom(pLocal9);
    (void)(pLocal10 || (_wassert((wchar_t const*)L"hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x45E), 0));
    int nLocal11 = UnitGetGameX(pLocal9) - 32;
    int nLocal12 = UnitGetGameY(pLocal9) - 32;
    for (int nLocal13 = 0; nLocal13 < 64; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 < 64; ++nLocal14)
        {
            if (COLLISION_CheckMask(pLocal10, nLocal11 + nLocal14, nLocal12 + nLocal13, 34))
                (&g_0000000149D4FCB0[nLocal13])->an00[nLocal14] = 16;
            else
                (&g_0000000149D4FCB0[nLocal13])->an00[nLocal14] = 0;
        }
    }
    for (int nLocal15 = 2; nLocal15 <= nLocal6; ++nLocal15)
    {
        int nLocal16 = (nLocal7 - nLocal15) * 8 + 4;
        int nLocal17 = (nLocal8 - nLocal15) * 8 + 4;
        int nLocal18 = (nLocal7 + nLocal15) * 8 + 4;
        int nLocal19 = (nLocal8 + nLocal15) * 8 + 4;
        int nLocal20 = 32 - nLocal15;
        int nLocal21 = 32 - nLocal15;
        int nLocal22 = nLocal15 + 32;
        int nLocal23 = nLocal15 + 32;
        for (int nLocal24 = 0; nLocal24 <= nLocal15; ++nLocal24)
        {
            int nLocal25 = (nLocal7 - nLocal24) * 8 + 4;
            int nLocal26 = (nLocal8 - nLocal24) * 8 + 4;
            int nLocal27 = (nLocal7 + nLocal24) * 8 + 4;
            int nLocal28 = (nLocal8 + nLocal24) * 8 + 4;
            int nLocal29 = 32 - nLocal24;
            int nLocal30 = nLocal24 + 32;
            int nLocal31 = 32 - nLocal24;
            int nLocal32 = nLocal24 + 32;
            sub_000000014046A290(nLocal25, nLocal17, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal29, nLocal21);
            sub_000000014046A290(nLocal27, nLocal17, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal30, nLocal21);
            sub_000000014046A290(nLocal25, nLocal19, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal29, nLocal23);
            sub_000000014046A290(nLocal27, nLocal19, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal30, nLocal23);
            sub_000000014046A290(nLocal18, nLocal26, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal22, nLocal31);
            sub_000000014046A290(nLocal18, nLocal28, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal22, nLocal32);
            sub_000000014046A290(nLocal16, nLocal26, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal20, nLocal31);
            sub_000000014046A290(nLocal16, nLocal28, pArg1);
            DLIGHTMAP_BlendLightCell(nLocal20, nLocal32);
        }
    }
    (void)(pArg1->n30 == 0 || (_wassert((wchar_t const*)L"!ptLight->fStaticValid", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4A2), 0));
    (void)(pArg1->p38 || (_wassert((wchar_t const*)L"ptLight->pnStaticMap", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4A3), 0));
    int nLocal33 = 32 - (pArg1->n18 >> 3);
    int* pLocal34 = pArg1->p38;
    for (int nLocal35 = 0; nLocal35 <= nLocal1; ++nLocal35)
    {
        int nLocal36 = nLocal33 + nLocal35;
        for (int nLocal37 = 0; nLocal37 <= nLocal1; ++nLocal37)
        {
            *pLocal34 = (&g_0000000149D4B8A0[nLocal36])->an00[nLocal33 + nLocal37];
            ++pLocal34;
        }
    }
    pArg1->n30 = 1;
}
