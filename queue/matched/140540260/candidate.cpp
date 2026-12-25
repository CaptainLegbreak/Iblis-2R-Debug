// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_140540260;
struct Object_140540260
{
    long long _unk0x00[32];
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void* GFX_LoadGfxNode(void*, int);   // 0x000000014053FEB0
bool sub_00000001405F4200(void*, int);   // 0x00000001405F4200
void sub_00000001405F4270(void*, int, unsigned char);   // 0x00000001405F4270
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);

struct Object_1405492A0;
struct Object_1405492A0_2;
struct Object_1405492A0
{
    int n00;                            // 0x00
};
struct Object_1405492A0_2
{
    int n00;                            // 0x00
};
bool sub_0000000140546760(void*, void*);   // 0x0000000140546760
// iblis: differs what a check hands on is known by its address here
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x0000000140540260
int sub_0000000140540260(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x594);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x596);
    nLocal1 == 1 || (_wassert(L"eTOU == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x598), 0);
    int nLocal4 = 0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_000000014049F0B0(nLocal5, nLocal2, nArg2))
    {
        nLocal4 = 1;
    }
    if (nLocal4)
    {
        if (sub_00000001405F4200(pArg1, nArg2))
        {
            return 0;
        }
        void* pLocal6 = GFX_LoadGfxNode(pArg1, nArg2);
        pLocal6 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5AD), 0);
        if (!pLocal6)
        {
            return 0;
        }
        sub_00000001405F4270(pArg1, nArg2, 1);
    }
    else
    {
        Object_140540260 tLocal7;
#line 1465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal7), &c1 = *(Object_1405492A0*)(&nArg2), &c2 = *(Object_1405492A0_2*)(&nLocal2)), "0", "csprintf(szTemp, \"[GFX.CPP] Mode (%i) is not used by monster (%i)\", nMode, nClass)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"[GFX.CPP] Mode (%i) is not used by monster (%i)", (&c1)->n00, (&c2)->n00); return sub_0000000140546760(&site, &pLocal1););
        exit(-1);
    }
    return 1;
}
