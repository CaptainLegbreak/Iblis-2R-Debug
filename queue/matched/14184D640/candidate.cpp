// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141858020;
struct Object_1418F4660;
struct Object_14184D640;
struct Object_14184D640_1;
struct Object_14184D640_2;
struct Object_14184D640_3;
struct Object_14184D640_4;
struct Object_14184D640_5;
struct Object_14184D640_6;
struct Object_14184D640_7;
#pragma pack(push, 1)
struct Pair_14184D640 { int a, b; };
struct Object_14184D640
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x2];
    void* p5C;                          // 0x5C
    void* p64;                          // 0x64
    float f6C;                          // 0x6C
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xBF];
    void* p140;                         // 0x140
    Object_14184D640_3* p148;           // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    unsigned char n160;                 // 0x160
};
#pragma pack(pop)
struct Object_14184D640_1
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_14184D640_2
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
    char _unk0x32[0x2];
    Pair_14184D640 p34;                 // 0x34
};
#pragma pack(pop)
struct Object_14184D640_3
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};
struct Object_14184D640_4
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_14184D640_5
{
    Object_14184D640_6* p00;            // 0x00
};
struct Object_14184D640_6
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_14184D640_7
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
};
struct Interface_14184D640
{
    virtual void vf0();
    virtual void vf1(unsigned char);
    virtual void vf2(Pair_14184D640, int);
};

extern unsigned short g_0000000145FF2584;   // 0x0000000145FF2584
extern void* g_0000000145FF2690;   // 0x0000000145FF2690
extern void* g_0000000145FF26A0;   // 0x0000000145FF26A0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_0000000141817640(unsigned short);   // 0x0000000141817640
void sub_0000000141817E70(void*);   // 0x0000000141817E70
void sub_00000001418193C0(void*);   // 0x00000001418193C0
bool sub_0000000141824BC0(unsigned short, unsigned short);   // 0x0000000141824BC0
struct Class_14184D640_141858020
{
    void* sub_0000000141858020(int);   // 0x0000000141858020
};
struct Class_14184D640_1418580A0
{
    void* sub_00000001418580A0(int);   // 0x00000001418580A0
};
void sub_0000000141859530(void*);   // 0x0000000141859530
void sub_0000000141859580(void*);   // 0x0000000141859580
int sub_0000000141859990(void*);   // 0x0000000141859990
int sub_00000001418599B0(void*);   // 0x00000001418599B0
void sub_00000001418F4660(Object_1418F4660*);   // 0x00000001418F4660

// 0x000000014184D640
void sub_000000014184D640(Object_14184D640* pArg1, unsigned char nArg2)
{
    pArg1->p10 = 0;
    FreeMemory_140727C50(pArg1->p38);
    pArg1->p38 = 0;
    sub_00000001418F4660((Object_1418F4660*)(&pArg1->n40));
    FreeMemory_140727C50(pArg1->p70);
    pArg1->p70 = 0;
    int nLocal1 = sub_00000001418599B0(&pArg1->n28);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001418193C0(((Object_14184D640_1*)((Class_14184D640_1418580A0*)(&pArg1->n28))->sub_00000001418580A0(nLocal2))->p00);
    }
    sub_0000000141859580(&pArg1->n28);
    int nLocal4 = sub_0000000141859990(&pArg1->n18);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        if (pArg1->p158)
        {
            ((Interface_14184D640*)pArg1->p158)->vf2(((Object_14184D640_2*)((Class_14184D640_141858020*)((&pArg1->n18)))->sub_0000000141858020(nLocal5))->p34, ((Object_14184D640_2*)((Class_14184D640_141858020*)((&pArg1->n18)))->sub_0000000141858020(nLocal5))->n30);
        }
        sub_0000000141817E70(*(void**)&((Object_14184D640_2*)((Class_14184D640_141858020*)(&pArg1->n18))->sub_0000000141858020(nLocal5))->p34);
    }
    sub_0000000141859530(&pArg1->n18);
    if (pArg1->p148)
    {
        Object_14184D640_4* node = (Object_14184D640_4*)pArg1->p148->p140;
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(node, "node != nullptr");
        if ((void*)node == pArg1)
        {
            pArg1->p148->p140 = pArg1->p150;
        }
        else
        {
            unsigned char found = 0;
            Object_14184D640_5* pLocal9 = (Object_14184D640_5*)(&node->n150);
            while (pLocal9->p00)
            {
                if ((void*)pLocal9->p00 == pArg1)
                {
                    pLocal9->p00 = (Object_14184D640_6*)pArg1->p150;
                    found = 1;
                    break;
                }
                pLocal9 = (Object_14184D640_5*)(&pLocal9->p00->n150);
            }
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(found, "found");
            if (false)
            {
                sub_0000000140BBFFF0(&found);
            }
        }
    }
    pArg1->n80 = 0;
    pArg1->p64 = g_0000000145FF26A0;
    pArg1->f6C = 0.0f;
    pArg1->p5C = g_0000000145FF2690;
    if (pArg1->p158)
    {
        ((Interface_14184D640*)pArg1->p158)->vf1(nArg2);
    }
    Object_14184D640_7* pLocal10 = (Object_14184D640_7*)pArg1->p140;
    while (pLocal10)
    {
        void* pLocal11 = pLocal10->p150;
        sub_000000014184D640((Object_14184D640*)pLocal10, 1);
        FreeMemory_140727C50(pLocal10);
        pLocal10 = (Object_14184D640_7*)pLocal11;
    }
    if (!pArg1->p148 && sub_0000000141824BC0(pArg1->n58, g_0000000145FF2584))
    {
        sub_0000000141817640(pArg1->n58);
    }
    pArg1->p140 = 0;
    pArg1->p148 = 0;
    pArg1->p150 = 0;
    pArg1->n58 = g_0000000145FF2584;
    pArg1->p158 = 0;
    pArg1->n160 = 0;
}
