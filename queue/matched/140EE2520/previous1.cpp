// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EE2520;
struct Object_140EE2520
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};

extern int g_000000014A890E7C;   // 0x000000014A890E7C
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC9410(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC9410
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0

// 0x0000000140EE2520
bool sub_0000000140EE2520(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140EE2520* pLocal1 = (Object_140EE2520*)sub_0000000140CC5580((UNIT*)pArg2, 4, 0);
    if (pLocal1 && pLocal1->n1C > 0)
    {
        if (pLocal1->n14 && pLocal1->n18 && (unsigned int)sub_0000000140E900A0((UNIT*)pArg2, pLocal1->n14, pLocal1->n18) > 3)
        {
            if (!(g_000000014A890E7C % 4))
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 5, 0, 0);
                sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n14, pLocal1->n18);
            }
            else
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 1, 0, 0);
                sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n14, pLocal1->n18);
            }
            ++g_000000014A890E7C;
            --pLocal1->n1C;
            return true;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n20);
        --pLocal1->n1C;
        return true;
    }
    pLocal1 = (Object_140EE2520*)sub_0000000140CC5580((UNIT*)pArg2, 5, 0);
    if (pLocal1 && pLocal1->n14)
    {
        int nLocal2 = pLocal1->n14;
        if (nLocal2 != 8 && nLocal2 != 9 && nLocal2 != 10 && nLocal2 != 11)
        {
            pLocal1->n14 = 0;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            return true;
        }
        int nLocal3 = sub_0000000140E900A0((UNIT*)pArg2, pLocal1->n18, pLocal1->n1C);
        if (nLocal3 > 0)
        {
            if (pLocal1->n20 > 0)
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 7, 0, 0);
                if (!sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n18, pLocal1->n1C))
                {
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
                }
                --pLocal1->n20;
                return true;
            }
            else
            {
                if (nLocal3 > 1)
                {
#line 4649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
                    D2_ASSERT_TEXT(nLocal3 > 1, "nCurrentDist > 1");
                    pLocal1->n14 = 0;
                }
            }
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1231) == 154)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg2), 56);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1235) == 155)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg2), 52);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x123A) == 178)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg2), 4);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x123F) == 405)
        {
            if (pLocal1->n14 == 8)
            {
                sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg2), 52);
            }
            if (pLocal1->n14 == 9)
            {
                sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg2), 48);
            }
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x124C) == 511 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) > 4)
        {
            pLocal1->n14 = 0;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            return true;
        }
        if (pLocal1->n14)
        {
            if (UnitGetMode((UNIT const*)pArg2) == pLocal1->n14)
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            }
            else
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n14, (UNIT*)pArg2);
                pLocal1->n14 = 0;
            }
            return true;
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1261) == 178 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < 66)
        {
            pLocal1->n14 = 8;
        }
    }
    return false;
}
