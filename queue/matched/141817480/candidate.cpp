// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_14181A3D0;
struct Object_14181A3D0
{
    char _unk0x00[0x504];
    unsigned short n504;                    // 0x504
};

extern unsigned short g_0000000145FEDEAC;   // 0x0000000145FEDEAC
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
extern D2PoolLock* g_000000014ADD6A60;   // 0x000000014ADD6A60
extern char g_000000014ADD6A6C[];   // 0x000000014ADD6A6C
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void sub_0000000141806A00(void*, void*);   // 0x0000000141806A00
bool sub_0000000141824BC0(unsigned short, unsigned short);   // 0x0000000141824BC0
bool sub_000000014182C490(void*, int, int);   // 0x000000014182C490
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000141817480
unsigned short sub_0000000141817480(void* pArg1)
{
    if (g_000000014ADD6A60)
        sub_000000014378F6B0(g_000000014ADD6A60);
    else
    {
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 0, 1) == true, "s_raceCheck.CompareAndSwapRelaxed(0, 1) == true");
    }
    unsigned short nLocal1 = g_0000000145FEDEAC;
    for (int nLocal2 = 0; nLocal2 < 0x800; ++nLocal2)
    {
        if (!g_0000000149A25A08[nLocal2])
        {
            Object_14181A3D0* pLocal3 = (Object_14181A3D0*)sub_00000001417D4D50(0x840, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 158, (void*)"dmWorld_Create");
            sub_0000000141806A00(pLocal3, pArg1);
            g_0000000149A25A08[nLocal2] = pLocal3;
            nLocal1 = (unsigned short)nLocal2;
            pLocal3->n504 = nLocal1;
            break;
        }
    }
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141824BC0(nLocal1, g_0000000145FEDEAC), "id != dm_nullWorldId");
    if (g_000000014ADD6A60)
        sub_000000014378F730(g_000000014ADD6A60);
    else
    {
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014182C490(g_000000014ADD6A6C, 1, 0) == true, "s_raceCheck.CompareAndSwapRelaxed(1, 0) == true");
    }
    return nLocal1;
}
