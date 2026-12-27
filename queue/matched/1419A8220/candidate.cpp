// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LootFilterString;
struct Object_140384160;
struct Object_1419B3F20;
struct Object_1419A8220;
struct Object_1419A8220_1;
struct Object_1419A8220_2;
struct Object_1419A8220_3;
struct Object_1419A8220_4;
struct Object_1419A8220_5;
struct Object_1419A8220_6;
struct Object_1419A8220_7;
struct Object_1419A8220_8;
struct Object_1419A8220_9;
struct Object_1419A8220
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct alignas(8) Object_1419A8220_1
{
    void* _unk0x00[3];
};
struct Object_1419A8220_2
{
    char n00;                           // 0x00
};
struct alignas(8) Object_1419A8220_3
{
    void* _unk0x00[98];
};
struct alignas(8) Object_1419A8220_4
{
    long long _unk0x00[98];
};
struct alignas(8) Object_1419A8220_5
{
    void* _unk0x00[98];
};
struct alignas(8) Object_1419A8220_6
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1419A8220_7
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[4];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[9];
    bool nA8;                           // 0xA8
    unsigned char nA9;                  // 0xA9
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[1];
    int _unk0xB8;
    int nBC;                            // 0xBC
    void* pC0;                          // 0xC0
    void* _unk0xC8[1];
    void* pD0;                          // 0xD0
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int _unk0xE4;
    void* _unk0xE8[2];
};
struct Object_1419A8220_8
{
    int n00;                            // 0x00
};
struct Object_1419A8220_9
{
    unsigned char n00;                  // 0x00
};

struct Object_141321170
{
    ~Object_141321170();   // 0x00000001419B5190
    void* _unk0x00[1];
};
extern char g_000000014AF74630[];   // 0x000000014AF74630
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_0000000140340B70(void*, void*);   // 0x0000000140340B70
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000140BA0710(unsigned int*, unsigned int*, unsigned int*);   // 0x0000000140BA0710
namespace sub_0000000140C61090_StringView { 
void* back(void*);   // 0x0000000140C61090
// iblis: differs the object is seen here through a placeholder type of this unit
}
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000141979620();   // 0x0000000141979620
void sub_00000001419A9710(void*, void*);   // 0x00000001419A9710
void sub_00000001419A99C0(void*, void*, void*);   // 0x00000001419A99C0
void sub_00000001419A9A70();   // 0x00000001419A9A70
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void* sub_00000001419B3F20(Object_1419B3F20*);   // 0x00000001419B3F20
void* sub_00000001419C3A30(void*);   // 0x00000001419C3A30
void* sub_00000001419C4280(void*);   // 0x00000001419C4280
bool sub_00000001419FC510();   // 0x00000001419FC510
void sub_00000001419FC550(int);   // 0x00000001419FC550
bool sub_00000001434CF530(void*);   // 0x00000001434CF530
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
bool bcIsRootPath(char*);   // 0x000000014378E300
unsigned long sub_0000000143796FB0(char const*);   // 0x0000000143796FB0

// 0x00000001419A8220
unsigned char sub_00000001419A8220(Object_1419A8220* pArg1)
{
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp"
    D2_ASSERT_TEXT(pArg1->p08, "params.basePath");
    if (!bcIsRootPath((char*)pArg1->p08))
    {
        sub_0000000143703790(g_000000014AF74630, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(g_000000014AF74630));
        sub_0000000140940CE0(g_000000014AF74630, g_000000014AF74630, pArg1->p08);
    }
    else
    {
        sub_00000001419B0520(g_000000014AF74630, pArg1->p08);
    }
    Object_1419A8220_1 tLocal1;
    from_c_str((Object_140384160*)(&tLocal1), g_000000014AF74630);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp"
    D2_ASSERT_TEXT(!sub_0000000140C613B0(&tLocal1), "!path.empty()");
    if (((Object_1419A8220_2*)sub_0000000140C61090_StringView::back(&tLocal1))->n00 != 47)
    {
        sub_0000000140340B70(g_000000014AF74630, (void*)"/");
    }
    int nLocal2 = sub_0000000143796FB0(g_000000014AF74630);
    Object_1419A8220_3 tLocal3;
    sub_00000001419A9710(&tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3));
    sub_00000001419B0520(&tLocal3, &tLocal3);
    sub_000000014033CA50((void*)"tact root directory: %s\n", &tLocal3);
    Object_1419A8220_4 tLocal4;
    sub_0000000140940CE0(&tLocal4, &tLocal3, (void*)"data");
    Object_1419A8220_5 tLocal5;
    sub_0000000140940CE0(&tLocal5, &tLocal3, (void*)".build.info");
    Object_1419A8220_6 tLocal6;
    sub_00000001419B3F20((Object_1419B3F20*)(&tLocal6));
    Object_1419A8220_7 tLocal7;
    sub_0000000140387B90((LootFilterString*)(&tLocal7), g_000000014AF74630);
    tLocal7.n28 = 0x222E0;
    tLocal7.n2C = 0;
    if (pArg1->n00)
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal7.n58), &tLocal5);
        sub_0000000140387B90((LootFilterString*)(&tLocal7.n30), &tLocal4);
    }
    tLocal7.pC0 = (void*)sub_00000001419A99C0;
    tLocal7.nBC = 0;
    tLocal7.pD0 = (void*)0xFFFFFFFFFFFFFFFFULL;
    tLocal7.nD8 = 5;
    tLocal7.nE0 = 0x100000;
    unsigned int nLocal8 = 12;
    unsigned int nLocal9 = 4;
    unsigned int nLocal10 = sub_0000000141979620() - 8;
    tLocal7.nDC = ((Object_1419A8220_8*)sub_0000000140BA0710(&nLocal10, &nLocal9, &nLocal8))->n00;
    tLocal7.nA8 = !tLocal7.nA9;
    if (!sub_00000001434CF530(&tLocal6))
    {
        unsigned char nLocal11 = 0;
        ((Object_141321170*)(&tLocal6))->Object_141321170::~Object_141321170();
        return (unsigned char)nLocal11;
    }
    if (pArg1->n00 == 2 && tLocal7.nA8)
    {
        sub_00000001419A9A70();
    }
    if (!sub_00000001419FC510())
    {
        void* pLocal12 = &pArg1->n10;
        unsigned long long nLocal13 = (unsigned long long)sub_00000001419C3A30(pLocal12);
        void* pLocal14 = sub_00000001419C4280(pLocal12);
        for (; (void*)nLocal13 != pLocal14; ++nLocal13)
        {
            int nLocal15 = ((Object_1419A8220_9*)nLocal13)->n00;
            sub_00000001419FC550(nLocal15);
        }
    }
    unsigned char nLocal16 = 1;
    ((Object_141321170*)(&tLocal6))->Object_141321170::~Object_141321170();
    return (unsigned char)nLocal16;
}
