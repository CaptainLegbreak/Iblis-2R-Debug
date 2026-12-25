// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1407133B0_1;
struct Object_14090B490;
struct ROOM;
struct UNIT;
struct Object_140711B50;
struct Object_140711B50_1;
struct Object_140711B50_2;
struct Object_140711B50_3;
struct Object_140711B50_4;
struct Object_140711B50_5;
struct Object_140711B50_6;
struct Object_140711B50_7;
struct Object_140711B50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x10];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    unsigned char n48;                  // 0x48
};
struct Object_140711B50_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};
struct Object_140711B50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140711B50_3
{
    long long _unk0x00[2];
};
struct Object_140711B50_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_140711B50_5
{
    int n00;                            // 0x00
    char _unk0x04[0x17704];
    int n17708;                         // 0x17708
    void* p1770C;                       // 0x1770C
    char _unk0x17714[0x4];
    void* p17718;                       // 0x17718
    unsigned int n17720;                // 0x17720
    unsigned int n17724;                // 0x17724
    int n17728;                         // 0x17728
};
#pragma pack(pop)
struct Object_140711B50_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    Object_140711B50_7* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_140711B50_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};

extern int g_0000000149E8D658;   // 0x0000000149E8D658
extern int g_0000000149E8D65C;   // 0x0000000149E8D65C
extern int g_0000000149E8D660;   // 0x0000000149E8D660
extern char g_0000000149E8D668[];   // 0x0000000149E8D668
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_0000000140711F70(void*);   // 0x0000000140711F70
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001407133B0(void*, Object_1407133B0_1*);   // 0x00000001407133B0
void sub_000000014090B490(Object_14090B490*, int(*)(void*,void*), void*);   // 0x000000014090B490
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
void sub_00000001409D16A0(int, int, int*, int*);   // 0x00000001409D16A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140711B50
void sub_0000000140711B50(Object_140711B50* pArg1, int nArg2)
{
    sub_0000000140711F70(pArg1);
    Object_140711B50_5* pLocal1 = (Object_140711B50_5*)(&pArg1->n48);
    void* pLocal2 = pArg1;
    Object_140711B50_1 tLocal3;
    tLocal3.n18 = nArg2;
    if (sub_00000001416CC9D0())
    {
        Object_140711B50_2 tLocal4;
        tLocal4.n00 = pArg1->n24 - 48;
        tLocal4.n04 = pArg1->n28 - 48;
        tLocal4.n08 = pArg1->n24 + (pArg1->n0C - pArg1->n04) + 48;
        tLocal4.n0C = pArg1->n10 - pArg1->n08 + pArg1->n28;
        *(Object_140711B50_3*)(&tLocal3) = *(Object_140711B50_3*)(&tLocal4);
    }
    else
    {
        Object_140711B50_4 tLocal5;
        tLocal5.n00 = pArg1->n24;
        tLocal5.n04 = pArg1->n28;
        tLocal5.n08 = pArg1->n0C - pArg1->n04 + pArg1->n24;
        tLocal5.n0C = pArg1->n10 - pArg1->n08 + pArg1->n28;
        *(Object_140711B50_3*)(&tLocal3) = *(Object_140711B50_3*)(&tLocal5);
    }
    *(Object_140711B50_3*)g_0000000149E8D668 = *(Object_140711B50_3*)(&tLocal3);
    pLocal1->n17708 = 0;
    pLocal1->n00 = 0;
#line 753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
    D2_ASSERT_TEXT(pLocal1->p17718, "pWall->pSquares != nullptr");
    memset(pLocal1->p17718, 0, (unsigned long long)pLocal1->n17720 * 56);
    Object_140711B50_6 tLocal6;
    sub_00000001409D16A0(pArg1->n24, pArg1->n28, (int*)(&tLocal6), &tLocal6.n04);
    tLocal6.n00 -= 3;
    tLocal6.n04 -= pLocal1->n17728;
    pLocal1->p1770C = (void*)(*(long long*)((char*)&tLocal6 + 0));
    tLocal6.p10 = (Object_140711B50_7*)pLocal1->p17718;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pLocal1->n17724; ++nLocal7)
    {
        unsigned int nLocal8 = 0;
        for (; nLocal8 < pLocal1->n17724; ++nLocal8)
        {
            tLocal6.p10->n08 = tLocal6.n00 + nLocal8;
            tLocal6.p10->n0C = tLocal6.n04 + nLocal7;
            tLocal6.p10 = (Object_140711B50_7*)(&tLocal6.p10->n38);
        }
    }
    tLocal6.p08 = sub_000000014039CEC0(sub_0000000140367E00());
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
    D2_ASSERT_TEXT(tLocal6.p08, "hUnit");
    tLocal3.p10 = UnitGetCenterRoom();
    g_0000000149E8D658 = (unsigned int)UnitGetGameX((UNIT*)tLocal6.p08) / 5;
    g_0000000149E8D65C = (unsigned int)UnitGetGameY((UNIT*)tLocal6.p08) / 5;
    tLocal6.n18 = UnitGetGameY((UNIT*)tLocal6.p08);
    tLocal6.n1C = UnitGetGameX((UNIT*)tLocal6.p08);
    void* pLocal9 = UnitGetRoom((UNIT*)tLocal6.p08);
    g_0000000149E8D660 = sub_000000014090D6E0((ROOM*)pLocal9, tLocal6.n1C, tLocal6.n18);
    if (tLocal3.p10)
    {
        sub_000000014090B490((Object_14090B490*)tLocal3.p10, (int(*)(void*,void*))sub_00000001407133B0, &pLocal2);
    }
}
