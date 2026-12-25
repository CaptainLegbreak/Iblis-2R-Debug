// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415E70C0;
struct UNIT;

void* sub_0000000140536350();   // 0x0000000140536350
void* sub_00000001406995C0(int);   // 0x00000001406995C0
void sub_0000000140729BB0(void*, unsigned char);   // 0x0000000140729BB0
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415E70C0(Object_1415E70C0*, int);   // 0x00000001415E70C0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x00000001408C48B0
void sub_00000001408C48B0(Object_1415E70C0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406995C0(1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140536350();
    unsigned char nLocal3 = sub_0000000140A47F70(pLocal2) ? true : false;
    if (!sub_00000001415B5DE0(pLocal1) || !pLocal2 || nLocal3)
    {
        sub_00000001415E70C0(pArg1, nArg2);
        return;
    }
    if (nArg2 == 1)
    {
        void* grid = sub_000000014072BAA0(pLocal1, (void*)"grid");
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"
        D2_ASSERT_MESSAGE(grid, "Expected inventory panel to have grid child");
        sub_00000001415E7330(grid);
        sub_000000014158F900();
        return;
    }
    if (nArg2 == 2 || nArg2 == 3)
        sub_0000000140729BB0(pLocal1, nArg2 == 2 ? true : false);
}
