// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CC0B40;
struct Object_140CC2EE0;
struct UNIT;
struct Object_140CC00A0;
struct Object_140CC00A0_1;
struct Object_140CC00A0_2;
struct Object_140CC00A0_3;
struct Object_140CC00A0_4;
struct Object_140CC00A0_5;
struct Object_140CC00A0_6;
struct Object_140CC00A0_5;
struct Object_140CC00A0_8;
struct Object_140CC00A0_9;
struct Object_140CC00A0
{
    long long _unk0x00[5];
};
struct Object_140CC00A0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CC00A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x30];
    unsigned char n44;                  // 0x44
};
struct Object_140CC00A0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
#pragma pack(push, 1)
struct Object_140CC00A0_4
{
    Object_140CC00A0_8* p00;            // 0x00
    int _unk0x08[8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C[4];
};
#pragma pack(pop)
struct Object_140CC00A0_5
{
    Object_140CC00A0_5() = default; Object_140CC00A0_5(int);
    int _unk0x00[3];
};
struct Object_140CC00A0_6
{
    Object_140CC00A0_6() = default; Object_140CC00A0_6(int);
    int _unk0x00[3];
};
struct Object_140CC00A0_8
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140CC00A0_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000140CC0760(void*, void*, void*);   // 0x0000000140CC0760
void* sub_0000000140CC0970(int);   // 0x0000000140CC0970
void* sub_0000000140CC09C0(void*, int);   // 0x0000000140CC09C0
bool sub_0000000140CC0A80(void*, int);   // 0x0000000140CC0A80
bool sub_0000000140CC0AD0(void*);   // 0x0000000140CC0AD0
void sub_0000000140CC0B40(void*, UNIT*, Object_140CC0B40*, int, void*);   // 0x0000000140CC0B40
void sub_0000000140CC2350(void*, void*);   // 0x0000000140CC2350
void* sub_0000000140CC2EE0(Object_140CC2EE0*);   // 0x0000000140CC2EE0
void sub_0000000140CC30A0(void*);   // 0x0000000140CC30A0
void sub_0000000140CC5180(void*, void*);   // 0x0000000140CC5180
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CC00A0
void sub_0000000140CC00A0(Object_140CC00A0_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg1)
    {
        return;
    }
    if (!pArg2)
    {
        return;
    }
    if (!pArg3)
    {
        return;
    }
    if (nArg4 >= 18)
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    if (!sub_0000000140CC0A80(pArg2, nArg4) || sub_0000000140CC0AD0(pArg3))
    {
        Object_140CC00A0 tLocal1;
        sub_0000000140CC2350(&tLocal1, (void*)sub_0000000140CC0A80);
        sub_0000000140CC0B40(pArg1, (UNIT*)pArg2, (Object_140CC0B40*)pArg3, nArg4, &tLocal1);
        sub_0000000140CC30A0(&tLocal1);
        return;
    }
    int nLocal2 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 521);
    if (nLocal2 >= DataTablesGetMonsterCount(pArg1->n106))
    {
        nArg4 = 1;
    }
    Object_140CC00A0_2* pLocal3 = (Object_140CC00A0_2*)pArg3;
    pLocal3->n10 = -1;
    Object_140CC00A0_3* pLocal4;
    if (pLocal3->p08)
    {
        pLocal4 = (Object_140CC00A0_3*)sub_0000000140CC09C0(pArg2, pLocal3->n00);
        if (pLocal3->p08 == pLocal4->p10 && pLocal4->p18)
        {
            pLocal3->n00 = nArg4;
            pLocal3->n10 = 2;
            pLocal3->p08 = pLocal4->p18;
            return;
        }
    }
    memset(&pLocal3->n44, 0, 12);
    sub_0000000140CC5180(pArg1, pArg2);
    pLocal4 = (Object_140CC00A0_3*)sub_0000000140CC09C0(pArg2, nArg4);
    if (!pLocal4)
    {
        return;
    }
    if (pLocal4->p08)
    {
        Object_140CC00A0_4 tLocal5;
        sub_0000000140CC2EE0((Object_140CC2EE0*)(&tLocal5));
        memset(&tLocal5, 0, 72);
        tLocal5.p00 = (Object_140CC00A0_8*)pArg3;
        Object_140CC00A0_6 tLocal6;
        Object_140CC00A0_5 tLocal7;
        tLocal7 = *(Object_140CC00A0_5*)sub_0000000140C99B60(&tLocal6, pArg1, pArg2);
        *(Object_140CC00A0_5*)(&tLocal5.n38) = tLocal7;
        tLocal5.p28 = sub_00000001403A85A0(pArg1->n106, nLocal2);
        tLocal5.p30 = sub_00000001403A83B0(pArg1->n106, nLocal2);
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
        D2_ASSERT_TEXT(tLocal5.p28 && tLocal5.p30, "tAiParms.ptStats && tAiParms.ptStats2");
        if (!tLocal5.p28 || !tLocal5.p30)
        {
            return;
        }
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
        D2_ASSERT_TEXT(pLocal4->p08, "ptAiThink->pfnThinkInit");
        pLocal3->n10 = 0;
        Object_140CC00A0_9* pLocal8 = (Object_140CC00A0_9*)sub_0000000140CC0970(tLocal5.p00->n14);
        if (pLocal8 && pLocal8->p08)
        {
            ((void (*)(void*, void*, void*, void*))pLocal8->p08)(pArg1, pArg2, &tLocal5, pLocal4->p08);
        }
        else
        {
            ((void (*)(void*, void*, void*))pLocal4->p08)(pArg1, pArg2, &tLocal5);
        }
    }
    void* pLocal9 = pLocal4->p10;
    if (!pLocal9)
    {
        pLocal9 = (void*)sub_0000000140CC0760;
    }
    pLocal3->n00 = nArg4;
    pLocal3->n10 = 1;
    pLocal3->p08 = pLocal9;
}
