// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CAB2E0;
struct ROOM;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
int MONSTERUNIQUE_GetUModCount(void*);   // 0x0000000140CAB1C0
void sub_0000000140CAB2E0(Object_140CAB2E0*, UNIT*);   // 0x0000000140CAB2E0
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80

// 0x0000000140CA9C10
void sub_0000000140CA9C10(void* pArg1, void* pArg2, int nArg3)
{
#line 4046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    void* pLocal1 = sub_0000000140A80730(pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 4))
    {
        return;
    }
    sub_0000000140CAB2E0((Object_140CAB2E0*)pArg1, (UNIT*)pArg2);
    MonsterUniqueSetFlag((UNIT*)pArg2, 5, 1);
    int nLocal2 = MONSTERUNIQUE_GetUModCount(pLocal1);
    if (nLocal2 >= 9)
    {
        return;
    }
    ((unsigned char*)pLocal1)[nLocal2] = *(unsigned char*)&nArg3;
    sub_0000000140CAFF80(pArg1, UnitGetRoom((UNIT*)pArg2), 0, pArg2);
}
