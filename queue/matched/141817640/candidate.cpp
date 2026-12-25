// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_14181A3D0;

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
extern D2PoolLock* g_000000014ADD6A60;   // 0x000000014ADD6A60
extern char g_000000014ADD6A6C[];   // 0x000000014ADD6A6C
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_0000000141807610(void*);   // 0x0000000141807610
bool sub_000000014182C490(void*, int, int);   // 0x000000014182C490
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000141817640
void sub_0000000141817640(unsigned short nArg1)
{
    if (g_000000014ADD6A60)
        sub_000000014378F6B0(g_000000014ADD6A60);
    else
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 0, 1) == true, "s_raceCheck.CompareAndSwapRelaxed(0, 1) == true");
    }
    if (nArg1 >= 0x800)
    {
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    int nLocal1 = nArg1;
    sub_0000000141807610(g_0000000149A25A08[nLocal1]);
    FreeMemory_140727C50(g_0000000149A25A08[nLocal1]);
    g_0000000149A25A08[nLocal1] = nullptr;
    if (g_000000014ADD6A60)
    {
        sub_000000014378F730(g_000000014ADD6A60);
        return;
    }
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 1, 0) == true, "s_raceCheck.CompareAndSwapRelaxed(1, 0) == true");
}
