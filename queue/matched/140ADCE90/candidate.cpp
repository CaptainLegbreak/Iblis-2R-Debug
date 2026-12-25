// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140ADCE90;
struct Object_140ADCE90_1;
struct Object_140ADCE90
{
    int n00;                            // 0x00
};
struct Object_140ADCE90_1
{
    int n00;                            // 0x00
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450

// 0x0000000140ADCE90
void sub_0000000140ADCE90(void* pArg1, Object_140ADCE90* pArg2, Object_140ADCE90_1* pArg3)
{
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg1) == 1, "UnitGetType(hMonster) == UNIT_MONSTER");
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 761);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3;
    sub_0000000140A8D450(nLocal2, nLocal1, 0, &nLocal3);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(nLocal3 < 4, "nIndex < scnDirectionTableSize");
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0, "nIndex >= 0");
    pArg2->n00 = ((int*)((void**)(void*)"" + nLocal3))[0];
    pArg3->n00 = ((int*)((void**)(void*)"" + nLocal3))[1];
}
