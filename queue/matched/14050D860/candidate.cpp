// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14050DE90;
struct Object_14050E640;
struct Object_14063BAB0;
struct Roster;
struct Unit_00000001400E7DA0;
struct Object_14050D860;
struct Object_14050D860_1;
struct Object_14050D860_2;
struct Object_14050D860_3;
struct Object_14050D860_4;
struct Object_14050D860_5;
struct Object_14050D860_6;
struct Object_14050D860_7;
struct Object_14050D860_4;
struct Object_14050D860_9;
struct Object_14050D860
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_14050D860_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x24];
    void* p70;                          // 0x70
    char _unk0x78[0xC0];
    unsigned long long n138;            // 0x138
    char _unk0x140[0x8];
    void* p148;                         // 0x148
};
struct Object_14050D860_2
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
};
struct Object_14050D860_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct alignas(8) Object_14050D860_4
{
    void* _unk0x00[17];
};
struct alignas(8) Object_14050D860_5
{
    void* _unk0x00[18];
};
struct alignas(8) Object_14050D860_6
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
};
struct alignas(8) Object_14050D860_7
{
    long long _unk0x00[18];
};
struct Object_14050D860_9
{
    void* _unk0x00[36];
};

extern char g_0000000149D80760[];   // 0x0000000149D80760
extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern Object_14050DE90 g_0000000149D808C0[];   // 0x0000000149D808C0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_000000014050B250();   // 0x000000014050B250
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void sub_000000014050E640(Object_14050E640*);   // 0x000000014050E640
void sub_0000000140510C10(void*, void*);   // 0x0000000140510C10
void sub_000000014063BAB0(Object_14063BAB0**);   // 0x000000014063BAB0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}

// 0x000000014050D860
void sub_000000014050D860(int nArg1)
{
    Object_14050D860_1* pLocal1 = (Object_14050D860_1*)sgptRosterList;
    Object_14050D860_2* pLocal2 = 0;
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY_TEXT(nArg1 != -1, "dwUnitId != 0xFFFFFFFF");
    void* pLocal3 = (void*)0xFFFFFFFFFFFFFFFFULL;
    Object_14050D860* pLocal4 = (Object_14050D860*)FindUnit(nArg1);
    if (pLocal4)
    {
        pLocal3 = pLocal4->p138;
    }
    while (pLocal1)
    {
        if ((void*)pLocal1->n138 > pLocal3)
        {
            --pLocal1->n138;
        }
        pLocal1 = (Object_14050D860_1*)pLocal1->p148;
    }
    pLocal1 = (Object_14050D860_1*)sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg1)
        {
            if (pLocal2)
            {
                pLocal2->p148 = pLocal1->p148;
            }
            else
            {
                sgptRosterList = (Roster*)pLocal1->p148;
            }
            sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
            pLocal1->p70 = 0;
            sub_000000014050E640((Object_14050E640*)pLocal1);
            sub_0000000140510C10(g_0000000149D80760, pLocal1);
            pLocal1 = 0;
        }
        else
        {
            pLocal2 = (Object_14050D860_2*)pLocal1;
            pLocal1 = (Object_14050D860_1*)pLocal1->p148;
        }
    }
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        if (((Object_14050D860_3*)g_0000000149D808C0)[nLocal5].n00 == nArg1)
        {
            ((Object_14050D860_3*)g_0000000149D808C0)[nLocal5].n00 = 0;
            ((Object_14050D860_3*)g_0000000149D808C0)[nLocal5].n04 = 0;
            ((Object_14050D860_3*)g_0000000149D808C0)[nLocal5].n08 = 0;
            break;
        }
    }
    sub_000000014050B250();
    Object_14050D860_5 tLocal6;
    Object_14050D860_6 tLocal7;
    *(Object_14050D860_4*)(&tLocal7) = *(Object_14050D860_4*)sub_000000014035B680_Arg(&tLocal6, (void*)"PartyPanelMessage", (void*)17);
    Object_14050D860_4 tLocal9;
    Object_14050D860_7 tLocal8;
    tLocal9 = *(Object_14050D860_4*)sub_000000014035B680_Arg(&tLocal8, (void*)"RebuildList", (void*)11);
    *(Object_14050D860_4*)(&tLocal7.n90) = tLocal9;
    *(Object_14050D860_4*)(&tLocal7.n120) = *(Object_14050D860_4*)(&tLocal7);
    Object_14050D860_9 tLocal10;
    sub_0000000140355A80((Object_140355A80*)(&tLocal10), (Object_140355A80_3*)(&tLocal7.n120), (Object_140355A80_4*)(&tLocal7.n90));
    UISystem::Broadcast(&tLocal10);
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
}
