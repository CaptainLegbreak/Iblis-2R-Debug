// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_14040E7A0_1;
struct Object_140534B10;
struct ROOM;
struct UNIT;
struct Object_1409D9520;
struct Object_1409D9520_1;
struct Object_1409D9520_2;
struct Object_1409D9520
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1409D9520_1
{
    int n00;                            // 0x00
};
struct Object_1409D9520_2
{
    int n00;                            // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014038C210(void*, void*);   // 0x000000014038C210
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409D8330(int, int, int, int, void*, int);   // 0x00000001409D8330
int SKILLS_IsPointOutsideTown(void*, int, int);   // 0x00000001409DFCC0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670

// 0x00000001409D9520
int SKILLS_CheckIfCanLeapTo(void* pArg1, void* pArg2, Object_1409D9520_1* pArg3, Object_1409D9520_2* pArg4, unsigned char nArg5)
{
    Object_1409D9520 tLocal1;
    tLocal1.n18 = sub_00000001409F6A00(pArg1, pArg2);
    bool nLocal2 = pArg2 && sub_00000001409FDE50((UNIT*)pArg1, (UNIT*)pArg2, tLocal1.n18, 0);
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nLocal2)
    {
        if (!UnitGetType((UNIT*)pArg1))
        {
            void* pLocal5;
            sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal5));
            sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)(&tLocal1.f08));
            tLocal1.p00 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal1.f08), (Object_140388C40_2*)(&pLocal5));
            if (!sub_00000001405349A0(&tLocal1))
            {
                double fLocal6;
                *(float*)((char*)&fLocal6 + 0) = 1.0f;
                *(float*)((char*)&fLocal6 + 4) = 0.0f;
                tLocal1.p00 = *(void**)&fLocal6;
            }
            void* pLocal7 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
            tLocal1.p00 = pLocal7;
            tLocal1.f1C = (float)(unsigned int)GetCachedSizeX((UNIT*)pArg2) + 0.5f;
            void* pLocal8 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal1), tLocal1.f1C);
            sub_000000014038C210(&tLocal1.f08, &pLocal8);
            nLocal3 = (int)tLocal1.f08;
            nLocal4 = (int)tLocal1.f0C;
        }
        else
        {
            return 0;
        }
    }
    else
    {
        if (pArg2)
        {
            nLocal3 = UnitGetGameX((UNIT*)pArg2);
            nLocal4 = UnitGetGameY((UNIT*)pArg2);
        }
        else
        {
            if (nArg5)
            {
                nLocal3 = pArg3->n00;
                nLocal4 = pArg4->n00;
            }
            else
            {
                nLocal3 = sub_00000001409F5770(pArg1);
                nLocal4 = sub_00000001409F57A0(pArg1);
            }
        }
    }
    tLocal1.n20 = sub_00000001409A27E0((UNIT*)pArg1, nLocal3, nLocal4);
    if (!tLocal1.n20)
    {
        return 0;
    }
    void* hRoom = UnitGetRoom((UNIT*)pArg1);
#line 4378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    tLocal1.n24 = sub_00000001409E9F90((UNIT*)pArg1);
    if (sub_0000000140A35850(hRoom, nLocal3, nLocal4, tLocal1.n24, 0x1C09))
    {
        tLocal1.n10 = nLocal3;
        tLocal1.n14 = nLocal4;
        hRoom = COLLISION_FindFreeSpotWithStep((ROOM*)hRoom, (D2CoordStrc*)(&tLocal1.n10), GetCachedSizeX((UNIT*)pArg1), 0x1C09, 0);
        if (!hRoom)
        {
            return 0;
        }
        nLocal3 = tLocal1.n10;
        nLocal4 = tLocal1.n14;
    }
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal1.n2C = UnitGetGameX((UNIT*)pArg1);
    if (!sub_00000001409D8330(tLocal1.n2C, tLocal1.n28, nLocal3, nLocal4, hRoom, 0x804))
    {
        return 0;
    }
    pArg3->n00 = nLocal3;
    pArg4->n00 = nLocal4;
    if (!SKILLS_IsPointOutsideTown(pArg1, nLocal3, nLocal4))
    {
        return 0;
    }
    return 1;
}
