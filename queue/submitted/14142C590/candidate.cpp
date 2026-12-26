#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14142C0D0;
struct Object_14142C3D0;
struct Object_14142C3D0_1;
struct Object_141430630;
struct Object_141430630_2;
struct Object_141430630_3;
struct Object_141430630_4;
struct Object_141430630_5;
struct Object_142EF65C0;
struct Object_142EF6690;
struct Object_142EF6A60_1;
struct Object_142EF6AD0_1;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_14142C590;
struct Object_14142C590_1;
struct Object_14142C590_2;
struct Object_14142C590_3;
struct Object_14142C590_4;
struct Object_14142C590_5;
struct Object_14142C590_6;
struct Object_14142C590_7;
struct Object_14142C590_8;
struct Object_14142C590_9;
struct Object_14142C590_10;
struct Object_14142C590_11;
struct Object_14142C590_12;
struct Object_14142C590_12;
struct Object_14142C590_14;
struct Object_14142C590_15;
struct Object_14142C590_16;
struct Object_14142C590
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14142C590_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4C];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14142C590_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    char _unk0x04[0x10];
};
struct Object_14142C590_3
{
    int _unk0x00[3];
};
struct Object_14142C590_4
{
    long long _unk0x00[9];
};
struct Object_14142C590_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14142C590_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14142C590_7
{
    int _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_14142C590_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
    void* p0C;                          // 0x0C
    char _unk0x14[0x10];
};
#pragma pack(pop)
struct Object_14142C590_9
{
    float f00;                          // 0x00
    char _unk0x04[0x10];
    unsigned char n14;                  // 0x14
};
struct Object_14142C590_10
{
    long long _unk0x00[2];
};
struct Object_14142C590_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14142C590_12
{
    Object_14142C590_12() = default;
    Object_14142C590_12(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14142C590_14
{
    char _unk0x00[0x140];
    long long a140[48];
    void* p2C0;                         // 0x2C0
    char _unk0x2C8[0x58];
    long long a320[4];
    void* p340;                         // 0x340
    char _unk0x348[0x4];
    int n34C;                           // 0x34C
};
struct Object_14142C590_15
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14142C590_16
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

extern char g_0000000149A01E60[];   // 0x0000000149A01E60
extern char g_000000014AAC3140[];   // 0x000000014AAC3140
extern char g_000000014AAC31A0[];   // 0x000000014AAC31A0
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
Object_14142C590_10 sub_0000000141007F50(int, unsigned char);   // 0x0000000141007F50
// iblis: differs it hands back a struct
Object_14142C590_12 sub_0000000141008790(void*, int);   // 0x0000000141008790
// iblis: differs it hands back a struct
Object_14142C590_7 sub_00000001411352F0(int, int, int);   // 0x00000001411352F0
// iblis: differs it hands back a struct
void sub_000000014142C0D0(int, int, Object_14142C0D0*, int*);   // 0x000000014142C0D0
void* sub_000000014142C3D0(Object_14142C3D0_1*, Object_14142C3D0*);   // 0x000000014142C3D0
void sub_0000000141430630(Object_141430630*, Object_141430630_2*, Object_141430630_4*, Object_141430630_3*, Object_141430630_5*, unsigned int, unsigned char);   // 0x0000000141430630
void sub_0000000142EF65C0(Object_142EF65C0*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014142C590
int sub_000000014142C590(Object_14142C590_14* pArg1, Object_14142C590_1* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, int nArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_14142C590 tLocal3;
    sub_000000014142C0D0(nArg7, 1, (Object_14142C0D0*)(&tLocal3), &nLocal2);
    nArg3 <<= 13;
    nArg4 <<= 13;
    int nLocal4 = pArg2->n00;
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < 10, "nType >= 0 && nType < NUMBER_OF_SUPPORTED_TILE_TYPES");
    void* pLocal5 = sub_0000000140FFCEB0();
    int nLocal6 = 0;
    for (; nLocal6 < pArg2->n50; ++nLocal6)
    {
        int nLocal7 = ((Object_14142C590_2*)pArg2->p58)[nLocal6].n00 >> 5;
        int nLocal8 = ((Object_14142C590_2*)pArg2->p58)[nLocal6].n02;
        nLocal7 >= 0 && nLocal7 < 5 || (_wassert(L"nOffsetX >= 0 && nOffsetX < 5", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp", 219), 0);
        Object_14142C590_8 aLocal9[15];
        __stosb((unsigned char*)aLocal9, 0, 540);
        Object_14142C590_5* pLocal10 = (Object_14142C590_5*)((Object_14142C590_3*)((Object_14142C590_4*)g_0000000149A01E60 + nLocal4) + nLocal7);
        Object_14142C590_6* pLocal11 = (Object_14142C590_6*)((Object_14142C590_3*)((Object_14142C590_4*)g_0000000149A01E60 + nLocal4) + (nLocal7 + 1));
        int nLocal12 = nArg3 + pLocal10->n00;
        int nLocal13 = nArg4 + pLocal10->n04;
        int nLocal14 = pLocal10->n08 - nLocal8;
        int nLocal15 = nArg3 + pLocal11->n00;
        int nLocal16 = nArg4 + pLocal11->n04;
        int nLocal17 = pLocal11->n08 - nLocal8;
        *(Object_14142C590_7*)(&aLocal9[0]) = sub_00000001411352F0(nLocal12, nLocal13, nLocal14);
        *(Object_14142C590_7*)(&aLocal9[12]) = sub_00000001411352F0(nLocal12, nLocal13, nLocal14 - 32);
        *(Object_14142C590_7*)(&aLocal9[14]) = sub_00000001411352F0(nLocal15, nLocal16, nLocal17 - 32);
        *(Object_14142C590_7*)(&aLocal9[2]) = sub_00000001411352F0(nLocal15, nLocal16, nLocal17);
        if ((aLocal9[0].f00 >= (float)tLocal3.n00 && aLocal9[0].f00 < (float)tLocal3.n08 && aLocal9[0].f04 >= (float)tLocal3.n04 && aLocal9[0].f04 < (float)tLocal3.n0C) || (aLocal9[12].f00 >= (float)tLocal3.n00 && aLocal9[12].f00 < (float)tLocal3.n08 && aLocal9[12].f04 >= (float)tLocal3.n04 && aLocal9[12].f04 < (float)tLocal3.n0C) || (aLocal9[14].f00 >= (float)tLocal3.n00 && aLocal9[14].f00 < (float)tLocal3.n08 && aLocal9[14].f04 >= (float)tLocal3.n04 && aLocal9[14].f04 < (float)tLocal3.n0C) || (aLocal9[2].f00 >= (float)tLocal3.n00 && aLocal9[2].f00 < (float)tLocal3.n08 && aLocal9[2].f04 >= (float)tLocal3.n04 && aLocal9[2].f04 < (float)tLocal3.n0C))
        {
            nLocal1 = 1;
            if (sub_0000000140FFCA80())
            {
                int nLocal18 = nLocal12 + nLocal15 >> 1;
                int nLocal19 = nLocal13 + nLocal16 >> 1;
                int nLocal20 = nLocal14 + nLocal17 >> 1;
                int aLocal21[6];
                aLocal21[0] = ((int*)pArg5)[nLocal7];
                aLocal21[2] = ((int*)pArg5)[nLocal7 + 1];
                unsigned char nLocal22 = (unsigned char)((unsigned char)(aLocal21[0] & 255) + (unsigned char)(aLocal21[2] & 255) >> 1);
                unsigned char nLocal23 = (unsigned char)((unsigned char)((unsigned int)aLocal21[0] >> 8 & 255) + (unsigned char)((unsigned int)aLocal21[2] >> 8 & 255) >> 1);
                unsigned char nLocal24 = (unsigned char)((unsigned char)((unsigned int)aLocal21[0] >> 16 & 255) + (unsigned char)((unsigned int)aLocal21[2] >> 16 & 255) >> 1);
                unsigned char nLocal25 = (unsigned char)((unsigned char)((unsigned int)aLocal21[0] >> 24 & 255) + (unsigned char)((unsigned int)aLocal21[2] >> 24 & 255) >> 1);
                aLocal21[1] = nLocal22 + (nLocal23 << 8) + (nLocal24 << 16) + (nLocal25 << 24);
                Object_14142C590_15* pLocal26 = (Object_14142C590_15*)sub_000000014142C3D0((Object_14142C3D0_1*)pArg1, (Object_14142C3D0*)((Object_14142C590_2*)pArg2->p58 + nLocal6));
                if (!pLocal26)
                {
                    return 0;
                }
                int nLocal27 = 0;
                for (; nLocal27 < 5; ++nLocal27)
                {
                    int nLocal28 = nLocal27 << 3;
                    if (nLocal27 && nLocal27 != 4)
                    {
                        *(Object_14142C590_7*)(&aLocal9[nLocal27 * 3]) = sub_00000001411352F0(nLocal12, nLocal13, nLocal14 - nLocal28);
                        *(Object_14142C590_7*)(&aLocal9[nLocal27 * 3 + 2]) = sub_00000001411352F0(nLocal15, nLocal16, nLocal17 - nLocal28);
                    }
                    *(Object_14142C590_7*)(&aLocal9[nLocal27 * 3 + 1]) = sub_00000001411352F0(nLocal18, nLocal19, nLocal20 - nLocal28);
                    int nLocal29 = 0;
                    for (; nLocal29 < 3; ++nLocal29)
                    {
                        Object_14142C590_9* pLocal30 = (Object_14142C590_9*)(&aLocal9[nLocal27 * 3 + nLocal29]);
                        pLocal30->f00 += (float)nLocal2;
                        *(Object_14142C590_10*)(&pLocal30->n14) = sub_0000000141007F50(aLocal21[nLocal29], nArg6);
                    }
                }
                int nLocal31 = 16;
                float aLocal32[16];
                float aLocal33[16];
                sub_0000000141430630((Object_141430630*)pLocal26, (Object_141430630_2*)aLocal32, (Object_141430630_4*)aLocal33, (Object_141430630_3*)g_000000014AAC3140, (Object_141430630_5*)g_000000014AAC31A0, 16, 0);
                unsigned long long nLocal34 = 0;
                for (; nLocal34 < 15; ++nLocal34)
                {
                    Object_14142C590_11 tLocal35;
                    tLocal35.f00 = aLocal32[nLocal34];
                    tLocal35.f04 = aLocal33[nLocal34];
                    aLocal9[nLocal34].p0C = (void*)(*(long long*)((char*)&tLocal35 + 0));
                }
                Object_14142C590_12 tLocal36;
                tLocal36 = sub_0000000141008790(aLocal9, 540);
                sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal5, 0, (void*)pArg1->a320[0], tLocal36.p00, tLocal36.n10, tLocal36.n14);
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal5, pArg1->p340, pArg1->n34C, 44, 0);
                sub_0000000142EF65C0((Object_142EF65C0*)pLocal5, (void*)pArg1->a140[3]);
                sub_0000000142EF6690((Object_142EF6690*)pLocal5, 3, pArg1->p2C0);
                sub_0000000142EF6690((Object_142EF6690*)pLocal5, 2, pLocal26->p30);
                Object_14142C590_16 tLocal37 = {};
                tLocal37.n10 = 0;
                tLocal37.n04 = 1;
                tLocal37.n00 = 22;
                tLocal37.n08 = 0;
                tLocal37.n0C = 0;
                sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal5, (Object_142EF6F70*)(&tLocal37));
            }
        }
    }
    return nLocal1;
}
