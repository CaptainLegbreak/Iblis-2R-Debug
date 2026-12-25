// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_1419CFBB0;
struct Object_1419CFD30;
struct Object_1419CFD30_1;
struct Object_1419CFD30_10;
struct Object_1419CFD30_11;
struct Object_1419CFD30_12;
struct Object_1419CFD30_2;
struct Object_1419CFD30_3;
struct Object_1419CFD30_4;
struct Object_1419CFD30_5;
struct Object_1419CFD30_6;
struct Object_1419CFD30_7;
struct Object_1419CFD30_8;
struct Object_1419CFD30_9;
struct Object_1419CFD30_12
{
    void* _unk0x00[1];
};
struct Object_1419CFD30_11
{
    char _unk0x00[0x8];
};
struct Object_1419CFD30_10
{
    void* _unk0x00[2];
};
struct Object_1419CFD30_9
{
    void* _unk0x00[3];
};
struct Object_1419CFD30_8
{
    void* _unk0x00[68];
};
struct Object_1419CFD30_7
{
    void* _unk0x00[1];
};
struct Object_1419CFD30_6
{
    void* _unk0x00[3];
};
struct Object_1419CFD30_5
{
    char _unk0x00[0x40];
};
struct Object_1419CFD30_4
{
    void* _unk0x00[1];
};
struct Object_1419CFD30_3
{
    void* _unk0x00[3];
};
struct Object_1419CFD30_2
{
    char _unk0x00[0x58];
};
struct Object_1419CFD30_1
{
    void* _unk0x00[3];
};
struct Object_1419CFD30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[3];
};
struct Object_1419CFBB0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4CF];
    unsigned char n568;                     // 0x568
};

extern void* g_0000000146014410;   // 0x0000000146014410
extern char g_00000001460145B8[];   // 0x00000001460145B8
extern void* g_0000000149A42160;   // 0x0000000149A42160
extern void* g_0000000149A42168;   // 0x0000000149A42168
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140473D40(void*);   // 0x0000000140473D40
void* sub_0000000140476A80(void*, void*);   // 0x0000000140476A80
void* sub_0000000140F672F0(void*);   // 0x0000000140F672F0
void sub_0000000140F67A00(void*);   // 0x0000000140F67A00
void* sub_0000000140F684C0(void*, void*);   // 0x0000000140F684C0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void* sub_000000014143FE70(void*);   // 0x000000014143FE70
void* sub_0000000141440020(void*);   // 0x0000000141440020
int sub_00000001414B4F50(void*, void*, ...);   // 0x00000001414B4F50
void* sub_0000000141528E90(void*, void*);   // 0x0000000141528E90
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_000000014197ABD0(int, void*);   // 0x000000014197ABD0
void* sub_000000014199DFA0(void*, void*);   // 0x000000014199DFA0
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
void sub_00000001419D01F0(void*, int);   // 0x00000001419D01F0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void sub_00000001419D1650(void*, void*);   // 0x00000001419D1650
void sub_00000001419D1750(void*, void*);   // 0x00000001419D1750
bool sub_00000001419D1B10(void*, void*);   // 0x00000001419D1B10
void* sub_00000001419D2750(void*, void*);   // 0x00000001419D2750
void* sub_00000001419D2850(void*, void*);   // 0x00000001419D2850
void* sub_00000001419D2D10(void*);   // 0x00000001419D2D10
void sub_00000001419D31C0(void*);   // 0x00000001419D31C0
void* sub_00000001419D48D0(void*);   // 0x00000001419D48D0
bool sub_00000001419D49F0(void*);   // 0x00000001419D49F0
void* sub_00000001419D4AA0(void*);   // 0x00000001419D4AA0
void sub_00000001419D4D80(void*, void*);   // 0x00000001419D4D80
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x00000001419CFD30
void ReadLocalContainers(void* pArg1, int nArg2, unsigned char nArg3)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(!((Object_1419CFBB0*)pArg1)->n568, "!m_hasShutdown");
    void* pLocal1 = &((Object_1419CFBB0*)pArg1)->n98;
    Object_1419CFD30* pLocal2 = (Object_1419CFD30*)sub_0000000140F684C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    if (!sub_00000001419D49F0(&pLocal2->n08))
        return;
    sub_00000001419D01F0(pArg1, nArg2);
    Object_1419CFD30_1 tLocal3;
    sub_0000000140F672F0(&tLocal3);
    sub_000000014197ABD0(nArg2, &tLocal3);
    Object_1419CFD30_1* pLocal4 = &tLocal3;
    Object_1419CFD30_2* pLocal5 = (Object_1419CFD30_2*)sub_000000014143FE70(pLocal4);
    for (Object_1419CFD30_2* pLocal6 = (Object_1419CFD30_2*)sub_0000000141440020(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1419CFD30_2* pLocal7 = pLocal5;
        void* pLocal8 = bcGetExtension((char*)sub_000000014033DC20(pLocal7));
        if (!sub_0000000143776CB0(pLocal8, (void*)".json") || sub_00000001403BD260(pLocal7, g_0000000149A42168) || !sub_0000000143776CB0(pLocal8, (void*)".ctlo") || !sub_0000000143776CB0(pLocal8, (void*)".keyo") || !sub_0000000143776CB0(pLocal8, g_0000000146014410))
        {
            Object_1419CFD30_3 tLocal9;
            sub_00000001419D0A00(pArg1, &tLocal9, nArg2, g_0000000149A42160);
            Object_1419CFD30_4 tLocal10;
            sub_00000001419D1650(&tLocal9, *(void**)sub_00000001419D2750(&tLocal10, pLocal7));
            sub_000000014041C7D0(&tLocal9);
        }
        else
        {
            Object_1419CFD30_5 tLocal11;
            sub_00000001414B4F50(&tLocal11, (void*)"%s", sub_000000014033DC20(pLocal7));
            sub_000000014378EE30(&tLocal11);
            Object_1419CFD30_6 tLocal12;
            sub_00000001419D0A00(pArg1, &tLocal12, nArg2, &tLocal11);
            Object_1419CFD30_7 tLocal13;
            sub_00000001419D1750(&tLocal12, *(void**)sub_00000001419D2850(&tLocal13, pLocal7));
            sub_000000014041C7D0(&tLocal12);
        }
    }
    Object_1419CFD30_8 tLocal14;
    sub_00000001419D2D10(&tLocal14);
    void* pLocal15 = &pLocal2->n08;
    Object_14199A3F0_1** pLocal16 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal15);
    for (Object_14199A3F0_1** pLocal17 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        Object_14199A3F0 tLocal18;
        (&tLocal18)->sub_000000014199A3F0(*pLocal16);
        Object_1419CFD30_9 tLocal19;
        Object_1419CFD30_9* pLocal20 = &tLocal19;
        void* pLocal21;
        sub_00000001419D4D80(&tLocal14, sub_000000014199DFA0(&pLocal21, sub_0000000140476A80(pLocal20, sub_0000000140473D40(&tLocal18))));
        sub_0000000140356950(&pLocal21);
        sub_000000014041C7D0(&tLocal18);
    }
    if (nArg3)
    {
        Object_1419CFD30_10 tLocal22;
        sub_000000014033A3B0(&tLocal22, g_00000001460145B8, 1);
        Object_1419CFD30_8* pLocal23 = &tLocal14;
        Object_1419CFD30_11* pLocal24 = (Object_1419CFD30_11*)sub_00000001419D48D0(pLocal23);
        for (Object_1419CFD30_11* pLocal25 = (Object_1419CFD30_11*)sub_00000001419D4AA0(pLocal23); pLocal24 != pLocal25; ++pLocal24)
        {
            void* pLocal26;
            sub_0000000141528E90(&pLocal26, pLocal24);
            void* pLocal27 = sub_0000000141974FF0();
            Object_1419CFD30_12 tLocal28;
            Object_1419CFD30_12* pLocal29 = &tLocal28;
            void* pLocal30 = sub_0000000141183A90(pLocal29, &pLocal26);
            sub_00000001419D1B10(pLocal27, pLocal30);
            sub_0000000140356950(&pLocal26);
        }
        sub_00000001419CFBB0((Object_1419CFBB0*)pArg1, 0);
        sub_000000014033AAB0(&tLocal22);
    }
    pLocal2->n00 = 1;
    sub_00000001419D31C0(&tLocal14);
    sub_0000000140F67A00(&tLocal3);
}
