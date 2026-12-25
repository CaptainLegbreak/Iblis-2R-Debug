// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2HashedFileEntryStrc;
struct D2HashedFileStrc;
struct D2InventoryStrc;
struct Object_14053FD70_1;
struct Object_14054BD70;
struct UNIT;
struct Object_14053FEB0;
struct Object_14053FEB0_1;
struct Object_14053FEB0_2;
struct Object_14053FEB0_3;
struct Object_14053FEB0_4;
struct Object_14053FEB0_5;
struct Object_14053FEB0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14053FEB0_1
{
    void* _unk0x00[2];
};
struct Object_14053FEB0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_14053FEB0_3* p08;            // 0x08
};
struct Object_14053FEB0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14053FEB0_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14053FEB0_5
{
    char _unk0x00[0x8];
    Object_14053FEB0_4* p08;            // 0x08
};

extern char g_0000000149DC7AD0[];   // 0x0000000149DC7AD0
extern char g_0000000149DC8AF0[];   // 0x0000000149DC8AF0
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc*, char const*);   // 0x000000014053E630
void* GFX_LoadHashedEntry(void*, void*);   // 0x000000014053E7C0
int sub_000000014053FD70(void*, int, Object_14053FD70_1**, int);   // 0x000000014053FD70
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_0000000140547EE0(void*, void*, void*);   // 0x0000000140547EE0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void* sub_000000014054BD70(Object_14054BD70**, Object_14054BD70*, void*);   // 0x000000014054BD70
int sub_00000001405F41B0(UNIT*);   // 0x00000001405F41B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void D2Common_10885_COMPOSIT_unk(UNIT*, char*, int*, void*, int, int, D2InventoryStrc*, int, bool);   // 0x0000000140AEE770
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053FEB0
void* GFX_LoadGfxNode(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned char aLocal2[260];
    __stosb((unsigned char*)aLocal2, 0, 260);
    if (!sub_00000001405F41B0((UNIT*)pArg1))
    {
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x54F), 0);
        return 0;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4 = nArg2;
    void* pLocal5 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    void* pLocal6 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(aLocal2);
    D2Common_10885_COMPOSIT_unk((UNIT*)pArg1, (char*)aLocal2, (int*)pLocal6, &nLocal1, 1, 1, (D2InventoryStrc*)pLocal5, nLocal4, *(bool*)&nLocal3);
    (char)aLocal2[0] || (_wassert(L"szFileName[0] != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x555), 0);
    if (!(char)aLocal2[0])
    {
        return 0;
    }
    Object_14053FEB0* pLocal7 = (Object_14053FEB0*)sub_000000014039D1F0(pArg1);
    pLocal7 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x55C), 0);
    if (!pLocal7)
    {
        return 0;
    }
    Object_14053FEB0_5* pLocal8 = 0;
    if (sub_000000014053FD70(pArg1, nLocal1, (Object_14053FD70_1**)(&pLocal8), nArg2))
    {
        void* pLocal9 = 0;
        if (!sub_000000014054A400((UNIT*)pArg1))
        {
            pLocal9 = g_0000000149DC8AF0;
        }
        else
        {
            pLocal9 = g_0000000149DC7AD0;
        }
        void* pLocal10 = GFX_FindHashedEntry((D2HashedFileStrc*)pLocal9, (char const*)aLocal2);
        if (!pLocal10)
        {
            pLocal10 = GFX_LoadHashedEntry(pLocal9, aLocal2);
            if (!pLocal10)
            {
                DebugTrace("Could not add cof file: %s", aLocal2);
                pLocal10 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x57A), 0);
                return 0;
            }
        }
        pLocal10 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x57F), 0);
        void* pLocal11 = &pLocal7->n28;
        void* pLocal12 = sub_000000014054BCA0(pLocal11);
        void* pLocal13 = sub_000000014054BB40(pLocal11);
        void* pLocal14 = sub_0000000140547EE0(pLocal13, pLocal12, &nArg2);
        Object_14053FEB0_1 tLocal16 = {};
        Object_14053FEB0_2* pLocal15 = (Object_14053FEB0_2*)sub_000000014054BD70((Object_14054BD70**)pLocal11, (Object_14054BD70*)pLocal14, &tLocal16);
        pLocal15->n00 = nArg2;
        pLocal15->n04 = nLocal1;
        pLocal15->p08 = (Object_14053FEB0_3*)pLocal10;
        return pLocal15->p08->p18;
    }
    return pLocal8->p08->p18;
}
