// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14050E130;
struct Roster;
struct Unit_00000001400E7DA0;
struct Object_14050C720;
struct Object_14050C720_1;
struct Object_14050C720
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x2C];
    void* p78;                          // 0x78
    char _unk0x80[0xC8];
    void* p148;                         // 0x148
};
struct Object_14050C720_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern char g_0000000149D806C0[];   // 0x0000000149D806C0
extern char g_0000000149D80760[];   // 0x0000000149D80760
extern Roster* g_0000000149D808A8;   // 0x0000000149D808A8
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_000000014050E130(Object_14050E130*, int);   // 0x000000014050E130
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void* sub_0000000140510A90(void*);   // 0x0000000140510A90
void* sub_0000000140510AF0(void*);   // 0x0000000140510AF0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014050C720
void ROSTER_AddCorpse(int nArg1, int nArg2)
{
    Object_14050C720* ptRoster = (Object_14050C720*)FindUnit(nArg1);
    if (!ptRoster)
    {
        ptRoster = (Object_14050C720*)sub_0000000140510AF0(g_0000000149D80760);
#line 2137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        D2_ASSERT_TEXT(ptRoster, "ptRoster");
        memset(ptRoster, 0, 336);
        ptRoster->n48 = nArg1;
        ptRoster->p148 = g_0000000149D808A8;
        g_0000000149D808A8 = (Roster*)ptRoster;
    }
    if (ptRoster)
    {
        if (sub_000000014050E130((Object_14050E130*)ptRoster, nArg2))
        {
            return;
        }
        Object_14050C720_1* ptBody = (Object_14050C720_1*)sub_0000000140510A90(g_0000000149D806C0);
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        D2_ASSERT_TEXT(ptBody, "ptBody");
        sub_00000001403361E0(ptBody, (void*)16);
        ptBody->n00 = nArg2;
        ptBody->p08 = ptRoster->p78;
        ptRoster->p78 = ptBody;
    }
}
