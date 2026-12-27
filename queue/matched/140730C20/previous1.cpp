// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140508E30;
struct UNIT;
struct Object_140730C20;
struct Object_140730C20_1;
struct Object_140730C20_2;
struct Object_140730C20
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
    char _unk0x26[0x2];
    unsigned short n28;                 // 0x28
};
struct Object_140730C20_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140730C20_2
{
    float f00;                          // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void sub_00000001405F1310(UNIT*, int, int, int, int);   // 0x00000001405F1310
void sub_00000001405F1570(UNIT*, int, int, int);   // 0x00000001405F1570
bool bcIsZeroSafe(float);   // 0x0000000140732870
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0

// 0x0000000140730C20
void sub_0000000140730C20(void* pArg1, void* hSkill)
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return;
    }
    Object_140730C20* pLocal1 = (Object_140730C20*)hSkill;
    if (!pLocal1)
    {
        return;
    }
    void* hPath = sub_00000001409F41F0((UNIT*)pArg1);
#line 589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    if (!hPath)
    {
        return;
    }
    float fLocal3 = (float)sub_00000001409E86B0((D2DynamicPathStrc*)hPath);
    if (!bcIsZeroSafe(fLocal3))
    {
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
        D2_ASSERT_TEXT(bcIsZeroSafe(fLocal3), "bcIsZeroSafe(pathVelocity)");
        return;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal5;
    sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal5));
    unsigned short nLocal6 = pLocal1->n24;
    unsigned short nLocal7 = pLocal1->n28;
    Object_140730C20_1 tLocal8;
    tLocal8.n00 = nLocal6;
    tLocal8.n02 = nLocal7;
    void* pLocal9 = sub_0000000140B085C0(*(int*)((char*)&tLocal8 + 0));
    void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal9), (Object_140388C40_2*)(&pLocal5));
    float fLocal11 = sub_0000000140508E30((Object_140508E30*)(&pLocal10));
    float fLocal12 = 4096.0f;
    float fLocal13 = fLocal11 * 4096.0f / fLocal3;
    fLocal13 -= 0.5f;
    fLocal13 = 1.0f > fLocal13 ? 1.0f : fLocal13;
    bool nLocal14 = UnitGetType((UNIT*)pArg1) == 1;
    short nLocal15 = nLocal14 ? sub_00000001403A8E10(nLocal4, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
    float fLocal16 = nLocal15 == 78 ? 100000.0f : 300000.0f;
    float fLocal17 = 800.0f;
    float fLocal18 = 10000.0f;
    float fLocal19 = 2.0f * fLocal16 / (fLocal13 * fLocal13 * 0.25f);
    fLocal19 = ((Object_140730C20_2*)sub_00000001404ED230(&fLocal19, &fLocal17, &fLocal18))->f00;
    int nLocal20 = (int)fLocal19;
    int nLocal21 = 0;
    int nLocal22 = 0;
    int nLocal23 = (int)(fLocal19 * fLocal13 * 0.5f);
    sub_00000001405F0EB0(pArg1);
    sub_00000001405F1310((UNIT*)pArg1, 0, 0, -nLocal20, 0);
    sub_00000001405F1570((UNIT*)pArg1, nLocal21, nLocal22, nLocal23);
}
