// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum
{
    NUM_ALIGNMENT = 3,
};
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitTestFlag(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140C9F4A0(UNIT*, int, int, int);   // 0x0000000140C9F4A0

// 0x0000000140C9E540
void sub_0000000140C9E540(UNIT* pArg1, unsigned char nArg2, int nArg3)
{
    int eAlignNew = nArg2;
    int nLocal1 = 4;
    if (!pArg1)
        return;
#line 2997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(eAlignNew < NUM_ALIGNMENT);
    if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 351 && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 352 && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 353 && eAlignNew == 0 && UnitTestFlag(pArg1, 0x80000000))
        return;
    D2StatListStrc* hList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 105);
    if (!hList)
    {
        int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBC2);
        int nLocal3 = UnitGetType(pArg1);
        hList = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
#line 3011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        BC_VERIFY(hList);
        if (hList)
        {
            sub_0000000140914A40((D2StatListStrc*)hList, 105);
            sub_0000000140911120(pArg1, hList, 1);
            SKILLS_GetPassiveState(pArg1, 105, 1);
        }
    }
    else
        nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), hList, 172, 0);
    StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), hList, 172, eAlignNew, 0);
    sub_00000001409D1D40(pArg1, 105, 1);
    sub_0000000140C9F4A0(pArg1, nLocal1, eAlignNew, nArg3);
}
