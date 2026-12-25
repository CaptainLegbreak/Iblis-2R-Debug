// 0x0000000140CE7180  Source/D2Game/Player/PlrMsg.cpp
#include <cstring>
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140D0F910_1;
struct Object_140D0F910_3
{
    char _unk0x00;
    unsigned short n01;
    unsigned short n03;
};
struct Object_140D0F910_2
{
    Object_140D0F910_1** p00;
    UNIT** p08;
    Object_140D0F910_3* p10;
};
struct Object_140D0F910_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;
};
#pragma pack(push, 1)
struct Object_140D0F910_3_packed
{
    char _unk0x00;
    unsigned short n01;
    unsigned short n03;
};
#pragma pack(pop)

void D2GAME_ITEMS_UpdateInventoryItems(void*, void*, int, int);   // 0x0000000140C633E0
void* sub_0000000140CFEA50(void*, void*, void*, void*);   // 0x0000000140CFEA50
int sub_0000000140D0F910(Object_140D0F910_2*);   // 0x0000000140D0F910
int sub_0000000140DB0840(void*, int);   // 0x0000000140DB0840

// 0x0000000140CE7180
int Handle_CCMD_STATCHANGE(void* pGame, UNIT* pUnit, void* pData, int len)
{
#line 6603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)len == 5, "sizeof(cmd) == len");
    Object_140D0F910_3_packed command;
    memcpy(&command, pData, len);
    unsigned short nStat = command.n01;
    int nCount = command.n03 + 1;
    while (nCount != 0 && sub_0000000140DB0840(pUnit, nStat))
        --nCount;
    if (nCount <= command.n03)
        D2GAME_ITEMS_UpdateInventoryItems(pGame, pUnit, 0, 0);
    if (nCount > command.n03)
    {
        Object_140D0F910_2 tLocal;
        return sub_0000000140D0F910((Object_140D0F910_2*)sub_0000000140CFEA50(&tLocal, &pGame, &pUnit, &command));
    }
    return 0;
}
