// 0x0000000140CE34F0  Source/D2Game/Player/PlrMsg.cpp
#include <cstring>
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140D1E050_1;
struct Object_140D1E050_2
{
    Object_140D1E050_1** p00;
    UNIT** p08;
};
#pragma pack(push, 1)
struct Object_140CE34F0
{
    char _unk0x00;
    int n01;
};
#pragma pack(pop)

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140D00450(void*, void*, void*);   // 0x0000000140D00450
int sub_0000000140D1E050(Object_140D1E050_2*);   // 0x0000000140D1E050
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670
void sub_0000000140D9BCA0(void*, void*, void*);   // 0x0000000140D9BCA0
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140CE34F0
int Handle_CCMD_END_QUEST_DIALOG(void* pGame, UNIT* pUnit, void* pData, int len)
{
#line 5825 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)len == 5, "len == sizeof(command)");
    Object_140CE34F0 command;
    memcpy(&command, pData, len);
    if (UnitIsDead(pUnit) || StatsGetState_1409D1C80(pUnit, 0x36))
    {
        Object_140D1E050_2 tLocal;
        return sub_0000000140D1E050((Object_140D1E050_2*)sub_0000000140D00450(&tLocal, &pGame, &pUnit));
    }
    UNIT* pLocal = (UNIT*)sub_0000000140DF8C70(pUnit, command.n01, 0x32);
    sub_0000000140D7E670(pGame, pLocal, pUnit, 0);
    if (pLocal)
        sub_0000000140D9BCA0(pGame, pUnit, pLocal);
    return 0;
}
