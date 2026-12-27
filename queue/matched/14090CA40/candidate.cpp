// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14090CA40_1;
struct Object_14090CA40_1
{
    char _unk0x00[0x80];
    int fClient;                            // 0x80
};

int sub_00000001409AD080(DRLG_ROOM*);   // 0x00000001409AD080
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CA40
int sub_000000014090CA40(Object_14090CA40_1* pArg1, ROOM* pArg2)
{
    ROOM* pLocal1 = pArg2;
    Object_14090CA40_1* ptAct = pArg1;
    (void)(ptAct || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x418), 0));
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    D2_ASSERT_MESSAGE(!ptAct->fClient, "Only servers should use DungeonTestRoomCanUnTile.");
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x41A), 0));
    return sub_00000001409AD080(pLocal1->p18);
}
