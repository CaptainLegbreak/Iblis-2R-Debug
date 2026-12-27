// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14090CA40;
struct Object_14090CA40_1;
struct Object_1409AD080;
struct Object_14090CA40_1
{
    char _unk0x00[0x80];
    int fClient;                            // 0x80
};
struct Object_14090CA40
{
    char _unk0x00[0x18];
    Object_1409AD080* p18;                  // 0x18
};

int sub_00000001409AD080(Object_1409AD080*);   // 0x00000001409AD080
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CA40
int sub_000000014090CA40(Object_14090CA40_1* pArg1, Object_14090CA40* pArg2)
{
    Object_14090CA40* pLocal1 = pArg2;
    Object_14090CA40_1* ptAct = pArg1;
    (void)(ptAct || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x418), 0));
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    D2_ASSERT_MESSAGE(!ptAct->fClient, "Only servers should use DungeonTestRoomCanUnTile.");
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x41A), 0));
    return sub_00000001409AD080(pLocal1->p18);
}
