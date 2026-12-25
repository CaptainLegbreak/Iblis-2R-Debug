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
struct Object_140540550;
struct Object_140540550_1;
struct Object_140540550
{
    char _unk0x00[0xFE];
    char aFE[1];
};
struct Object_140540550_1
{
    long long _unk0x00[32];
};

void* GFX_LoadGfxNode(void*, int);   // 0x000000014053FEB0
void sub_0000000140547030(void*);   // 0x0000000140547030
bool sub_00000001405F4200(void*, int);   // 0x00000001405F4200
void sub_00000001405F4270(void*, int, unsigned char);   // 0x00000001405F4270
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);

struct Object_140549680;
struct Object_140549680_2;
struct Object_140549680
{
    int n00;                            // 0x00
};
struct Object_140549680_2
{
    int n00;                            // 0x00
};
bool sub_0000000140546760(void*, void*);   // 0x0000000140546760
// iblis: differs what a check hands on is known by its address here
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x0000000140540550
int GFX_LoadObjectGfx(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F3);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140540550* pLocal5 = (Object_140540550*)sub_0000000140A82780(nLocal4, nLocal2);
    pLocal5 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F8), 0);
    void* pLocal6 = &pLocal5->aFE[0];
    int nLocal7 = 0;
    if (((unsigned char*)pLocal6)[nArg2] == 1)
    {
        nLocal7 = 1;
    }
    if (nLocal7)
    {
        if (sub_00000001405F4200(pArg1, nArg2))
        {
            return 0;
        }
        void* pLocal8 = GFX_LoadGfxNode(pArg1, nArg2);
        if (false)
        {
            sub_0000000140547030(&pLocal8);
        }
        pLocal8 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x60A), 0);
        sub_00000001405F4270(pArg1, nArg2, 1);
    }
    else
    {
        Object_140540550_1 tLocal9;
#line 1554 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal9), &c1 = *(Object_140549680*)(&nArg2), &c2 = *(Object_140549680_2*)(&nLocal2)), "0", "csprintf(szTemp, \"[GFX.CPP] Mode (%i) is not used by object (%i)\", nMode, nClass)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"[GFX.CPP] Mode (%i) is not used by object (%i)", (&c1)->n00, (&c2)->n00); return sub_0000000140546760(&site, &pLocal1););
        exit(-1);
    }
    return 1;
}
