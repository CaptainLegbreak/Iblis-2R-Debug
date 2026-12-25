// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Object_14061CD20;
struct Object_14061CD20
{
    char _unk0x00[0x15D];
    unsigned char n15D;                 // 0x15D
    char _unk0x15E[0x1];
    unsigned char n15F;                 // 0x15F
    char _unk0x160[0x40];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int GFXUTIL_TestMotionFlags(void*);   // 0x00000001405F23A0
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F97A0(UNIT*, float);   // 0x00000001409F97A0
void sub_00000001409F9880(UNIT*, float);   // 0x00000001409F9880
void sub_00000001409F9960(UNIT*, int, int, float);   // 0x00000001409F9960
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void PathStepVisual(UNIT*, float, unsigned char, unsigned char);   // 0x0000000140A65470
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0

// 0x000000014061CD20
void sub_000000014061CD20(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14061CD20* ptStats = (Object_14061CD20*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1FCD));
#line 8142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return;
    }
    int nLocal3 = MISSILE_GetFramesLeft((UNIT*)pArg1) <= sub_0000000140AF15F0((UNIT*)pArg1);
    if (nLocal3 && sub_0000000140AF0A60((UNIT*)pArg1) > ptStats->n15D)
    {
        sub_00000001409F4060((UNIT*)pArg1, 0);
    }
    if (!GFXUTIL_TestMotionFlags(pArg1))
    {
        return;
    }
    if (nLocal3)
    {
        if (!ptStats->n15F)
        {
            if (!sub_00000001409FB4E0((UNIT*)pArg1))
            {
                sub_00000001409F97A0((UNIT*)pArg1, fArg2);
            }
        }
        else
        {
            if (ptStats->n1A8)
            {
                if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= ptStats->n1A0 - ptStats->n1AA + 1)
                {
                    sub_00000001409F9880((UNIT*)pArg1, fArg2);
                }
                else
                {
                    sub_00000001409F9960((UNIT*)pArg1, ptStats->n1A9, ptStats->n1AA, fArg2);
                }
            }
            else
            {
                sub_00000001409F9880((UNIT*)pArg1, fArg2);
            }
        }
    }
    void* pLocal4 = sub_00000001409F41F0((UNIT*)pArg1);
    if (sub_00000001409E86B0((D2DynamicPathStrc*)pLocal4))
    {
        PathStepVisual((UNIT*)pArg1, fArg2, 1, 0);
    }
}
