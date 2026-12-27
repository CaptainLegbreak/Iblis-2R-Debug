// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct Object_14091E1D0
{
    Object_14091E1D0();   // 0x000000014091E1D0
    long long _unk0x00[3];
};
struct Object_1403857A0
{
    Object_1403857A0();   // 0x00000001403857A0
    long long _unk0x00[3];
};
struct Object_14091DF50
{
    Object_14091DF50();   // 0x000000014091DF50
    char _unk0x00[0xA18];
};
struct Object_140910DA0_Owner
{
    int nType;                          // 0x08
    int nId;                            // 0x0C
    char _unk0x08[0xC];
    int nFlags;                         // 0x1C
    char _unk0x18[0x10];
};
struct D2SkillStrc
{
    void* pSkillsTxt = nullptr;         // 0x00
    Object_140910DA0_Owner t08 = {};    // 0x08
    Object_14091E1D0 t30;               // 0x30
    char a48[0x18] = {};                // 0x48
    int n60 = 0;                        // 0x60
    void* p68 = nullptr;                // 0x68
    void* p70 = nullptr;                // 0x70
    void* p78 = nullptr;                // 0x78
    char a80[0x10] = {};                // 0x80
    void* p90 = nullptr;                // 0x90
    void* p98 = nullptr;                // 0x98
    void* pUnit = nullptr;              // 0xA0
    Object_14091E1D0 tA8;               // 0xA8
    Object_1403857A0 tC0;               // 0xC0
    Object_14091DF50 tD8;               // 0xD8
    char pdwStateFlags[0x80] = {};      // 0xAF0
    void* pB70 = nullptr;               // 0xB70
    void* pB78 = nullptr;               // 0xB78

    D2SkillStrc& operator=(D2SkillStrc&&); // 0x000000014091EA00
    ~D2SkillStrc();                     // 0x000000014091E590
};

extern char g_0000000149E909E0[];   // 0x0000000149E909E0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911060(UNIT*);   // 0x0000000140911060
void* sub_000000014091C620(void*);   // 0x000000014091C620
int sub_000000014091D2A0(void*);   // 0x000000014091D2A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void sub_00000001409F4E90(UNIT*, void*);   // 0x00000001409F4E90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140910DA0
void sub_0000000140910DA0(void* hUnit, int nArg2, void* pArg3, void* pArg4)
{
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (UNITS_GetStatListEx((UNIT*)hUnit))
    {
        sub_0000000140911060((UNIT*)hUnit);
    }
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_000000014091C620(g_0000000149E909E0);
    *pLocal1 = D2SkillStrc{};
    pLocal1->t08.nType = UnitGetType((UNIT*)hUnit);
    pLocal1->t08.nId = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x56F);
    pLocal1->t08.nFlags = nArg2 & 1 | 0x80000000;
    pLocal1->pUnit = hUnit;
    pLocal1->pB70 = pArg3;
    pLocal1->pB78 = pArg4;
#line 1403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT((unsigned int)((DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)hUnit)) + 31) / 32 << 1) <= (unsigned int)sub_000000014091D2A0(&pLocal1->pdwStateFlags), "uint(FLAG_DWORD_SIZE(DataTablesGetNumStates(UnitGetGameVersion(hUnit))) * 2) <= bcCountOf(ptStats->pdwState)");
    sub_00000001409F4E90((UNIT*)hUnit, pLocal1);
}
