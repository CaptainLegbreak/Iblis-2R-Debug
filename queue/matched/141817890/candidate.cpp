// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_141807610;
struct Object_14181A3D0;
struct Object_141817890;
struct Object_141817890
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
};

extern unsigned short g_0000000145FEDEAC;   // 0x0000000145FEDEAC
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
extern D2PoolLock* g_000000014ADD6A60;   // 0x000000014ADD6A60
extern char g_000000014ADD6A6C[];   // 0x000000014ADD6A6C
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_0000000141807610(Object_141807610*);   // 0x0000000141807610
bool sub_000000014182C490(void*, int, int);   // 0x000000014182C490
bool sub_00000001418CCF80(void*, void*, int, int, void*);   // 0x00000001418CCF80
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000141817890
int sub_0000000141817890(void* pArg1, int nArg2)
{
    if (g_000000014ADD6A60)
    {
        sub_000000014378F6B0(g_000000014ADD6A60);
    }
    else
    {
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 0, 1) == 1, "s_raceCheck.CompareAndSwapRelaxed(0, 1) == true");
    }
    Object_141817890* pLocal2 = (Object_141817890*)sub_00000001417D4D50(0x840, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 233, (void*)"dmWorld_Create");
    unsigned char nLocal3 = (unsigned char)sub_00000001418CCF80(pLocal2, pArg1, nArg2, 16, pLocal2);
    if (!nLocal3)
    {
        sub_0000000141807610((Object_141807610*)pLocal2);
        FreeMemory_140727C50(pLocal2);
        return g_0000000145FEDEAC;
    }
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(pLocal2->n504 < 0x800, "world->m_index < dm_maxWorlds");
    if (((long long*)g_0000000149A25A08)[pLocal2->n504])
    {
        sub_0000000141807610((Object_141807610*)pLocal2);
        FreeMemory_140727C50(pLocal2);
        return g_0000000145FEDEAC;
    }
    unsigned short nLocal1 = pLocal2->n504;
    ((long long*)g_0000000149A25A08)[nLocal1] = (long long)pLocal2;
    if (g_000000014ADD6A60)
    {
        sub_000000014378F730(g_000000014ADD6A60);
    }
    else
    {
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 1, 0) == 1, "s_raceCheck.CompareAndSwapRelaxed(1, 0) == true");
    }
    return nLocal1;
}
