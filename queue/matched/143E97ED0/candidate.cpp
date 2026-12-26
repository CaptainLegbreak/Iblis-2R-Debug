#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E943D0;
struct Object_143E946C0;
struct Object_143E946C0_1;
struct Object_143E94A30_1;
struct Object_143E94CC0;
struct Object_143E978F0;
struct Object_143E978F0_2;
struct Object_143E979F0;
struct Object_143E97B70_1;
struct Object_143E9FC50;
struct Object_143E9FC50_1;
struct Object_143EAF530_1;
struct Object_143EAF530_2;
struct Object_143E97ED0;
struct Object_143E97ED0_1;
struct Object_143E97ED0_2;
struct Object_143E97ED0_3;
struct Object_143E97ED0_4;
struct Object_143E97ED0_5;
struct Object_143E97ED0_6;
struct Object_143E97ED0_7;
struct Object_143E97ED0_8;
struct Object_143E97ED0_9;
struct Object_143E97ED0_10;
struct Object_143E97ED0_11;
struct Object_143E97ED0_12;
struct Object_143E97ED0
{
    void* _unk0x00[3];
};
struct Object_143E97ED0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_143E97ED0_2
{
    void* _unk0x00[4];
};
struct Object_143E97ED0_3
{
    Object_143E97ED0_3() = default; Object_143E97ED0_3(int);
    int _unk0x00, _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58, _unk0x5C, _unk0x60, _unk0x64, _unk0x68, _unk0x6C, _unk0x70, _unk0x74, _unk0x78, _unk0x7C, _unk0x80, _unk0x84, _unk0x88, _unk0x8C;
};
struct Object_143E97ED0_4
{
    long long a[2];
};
struct Object_143E97ED0_5
{
    int a, b;
};
struct Object_143E97ED0_6
{
    long long _unk0x00[4];
};
struct Object_143E97ED0_20
{
    int a00[2];                         // 0x00
    long long a08[4];                   // 0x08
    long long _unk0x28;
};
struct Object_143E97ED0_7
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    void* p50;                          // 0x50
};
struct Object_143E97ED0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x4];
    unsigned char n25;                  // 0x25
    char _unk0x26[0x9A];
    void* pC0;                          // 0xC0
};
struct Object_143E97ED0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143E97ED0_10
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143E97ED0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_143E97ED0_12
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
extern char g_000000014B7FF310[];   // 0x000000014B7FF310
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* SpriteCacheBlockNew(Object_143E943D0*, unsigned int, void*, int);   // 0x0000000143E943D0
void* sub_0000000143E946C0(Object_143E946C0*, Object_143E946C0_1*, int);   // 0x0000000143E946C0
void SpriteCacheBlockResize(Object_143E94CC0*, Object_143E94A30_1*, int, int);   // 0x0000000143E94A30
int sub_0000000143E96410(void*, void*, void*, int, int, void*, unsigned char);   // 0x0000000143E96410
void* sub_0000000143E978F0(Object_143E978F0_2*, Object_143E978F0*);   // 0x0000000143E978F0
// iblis: differs the caller takes 8 bytes
void sub_0000000143E979F0(Object_143E979F0*);   // 0x0000000143E979F0
void D2CMPSpriteInitFrames(void*, void*, Object_143E97B70_1*);   // 0x0000000143E97B70
void sub_0000000143E9CEF0(void*, void*);   // 0x0000000143E9CEF0
void sub_0000000143E9EA30(void*);   // 0x0000000143E9EA30
void sub_0000000143E9F690(void*);   // 0x0000000143E9F690
void sub_0000000143E9F7E0(void*);   // 0x0000000143E9F7E0
void* sub_0000000143E9FC50(Object_143E9FC50*, Object_143E9FC50_1*);   // 0x0000000143E9FC50
bool sub_0000000143EA0210(void*);   // 0x0000000143EA0210
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA02D0(void*);   // 0x0000000143EA02D0
void* sub_0000000143EA03B0(void*);   // 0x0000000143EA03B0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
void* sub_0000000143EA5720(void*);   // 0x0000000143EA5720
void* sub_0000000143EAF530(Object_143EAF530_2*, void*, Object_143EAF530_1*, void*);   // 0x0000000143EAF530

// 0x0000000143E97ED0
int sub_0000000143E97ED0(Object_143E97ED0_7* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    if (!sub_0000000143EA0210(pArg2))
    {
        return 0;
    }
    unsigned int nLocal1 = 232;
    Object_143E97ED0_1* pLocal2 = (Object_143E97ED0_1*)SpriteCacheBlockNew((Object_143E943D0*)g_000000014B7AF1F0, nLocal1, 0, nArg6);
    if (!pLocal2)
    {
        return 0;
    }
    Object_143E97ED0 tLocal3;
    sub_0000000143E9CEF0(&tLocal3, &pLocal2->n00);
    void* pLocal4 = &tLocal3;
    Object_143E97ED0_2 tLocal7 = {};
    Object_143E97ED0_3 tLocal5;
    __stosb((unsigned char*)(&tLocal5), 0, 8);
    __stosb((unsigned char*)(&tLocal5.n08), 0, 132);
    Object_143E97ED0_4 tLocal6;
    sub_0000000143E9EA30(&tLocal6);
    Object_143E97ED0_20 tLocal25;
    __stosb((unsigned char*)tLocal25.a00, 0, 8);
    __stosb((unsigned char*)tLocal25.a08, 0, 32);
    sub_0000000143E9FC50((Object_143E9FC50*)sub_0000000143EA03B0(pLocal4), (Object_143E9FC50_1*)(&tLocal7));
    sub_0000000143E9F7E0(&tLocal7);
    int nLocal8 = pArg1->n0C;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n00 = nLocal8;
    int nLocal9 = pArg1->n1C;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n0C = nLocal9;
    int nLocal10 = pArg1->n28;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n18 = nLocal10;
    int nLocal11 = pArg1->n20;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n10 = nLocal11;
    int nLocal12 = pArg1->n24;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n14 = nLocal12;
    int nLocal13 = pArg1->n2C;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n1C = nLocal13;
    ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->pC0 = pLocal2;
    unsigned char nLocal14 = 1;
    if (!(((Object_143E97ED0_9*)sub_0000000143EA02B0(pArg2))->n00 & 1))
    {
        int nLocal15 = pArg1->n10;
        ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n08 = nLocal15;
        int nLocal16 = pArg1->n14;
        ((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n04 = nLocal16;
        int nLocal17 = sub_0000000143E96410(pLocal4, pArg1, pArg2, nArg3, nArg4, pArg5, nArg6);
        if (nLocal17 == -1)
        {
            nLocal14 = 0;
        }
        else
        {
            if (nArg6)
            {
                SpriteCacheBlockResize((Object_143E94CC0*)g_000000014B7AF1F0, (Object_143E94A30_1*)pLocal2, nLocal17, 1);
            }
        }
    }
    if (!nLocal14)
    {
        sub_0000000143E946C0((Object_143E946C0*)g_000000014B7AF1F0, (Object_143E946C0_1*)pLocal2, nArg6);
        int nLocal18 = 0;
        sub_0000000143E9F690(&tLocal3);
        return nLocal18;
    }
    Object_143E97ED0_10* pLocal19 = (Object_143E97ED0_10*)sub_0000000143EAF530((Object_143EAF530_2*)g_000000014B7FF310, &pLocal2->n00, (Object_143EAF530_1*)pArg1, sub_0000000143EA5700(pArg2));
    pLocal19 || (_wassert(L"ptHashTableElement", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x506), 0);
    pLocal2->p18 = pLocal19;
    pLocal19->p30 = pLocal2;
    if (((Object_143E97ED0_9*)sub_0000000143EA02B0(pArg2))->n00 & 1)
    {
        Object_143E97ED0_11* pLocal20 = (Object_143E97ED0_11*)(&((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n20);
        pLocal20->n00 = (unsigned char)(pLocal20->n00 | 1);
        int nLocal21 = 0;
        sub_0000000143E9F690(&tLocal3);
        return nLocal21;
    }
    if (!nArg6)
    {
        if (!((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n25)
        {
            D2CMPSpriteInitFrames(pArg2, pArg1, (Object_143E97B70_1*)sub_0000000143EA5720(pLocal4));
        }
        pArg1->p50 = sub_0000000143E978F0((Object_143E978F0_2*)pArg1, (Object_143E978F0*)sub_0000000143EA5720(pLocal4));
        pArg1->p50 || (_wassert(L"ptCelContext->hCel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x51F), 0);
        if (!pArg1->p50)
        {
            LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x522, "Couldn't get cel handle in for:%s  FILE:%s  LINE:%d", pArg1->p30, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x522);
            int nLocal22 = 0;
            sub_0000000143E9F690(&tLocal3);
            return nLocal22;
        }
        sub_0000000143E979F0((Object_143E979F0*)pArg1);
    }
    else
    {
        Object_143E97ED0_12* pLocal23 = (Object_143E97ED0_12*)(&((Object_143E97ED0_8*)sub_0000000143EA02D0(pLocal4))->n20);
        pLocal23->n00 = (unsigned char)(pLocal23->n00 | 2);
    }
    int nLocal24 = 1;
    sub_0000000143E9F690(&tLocal3);
    return nLocal24;
}
