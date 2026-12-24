// Starting point from Iblis-2R, Release 0x1400E5680 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Settings_077F30
{
    char pad0[0x18];
    float f18;
    char pad1C[0x40];
    unsigned char n5C;                      // 0x5C
};

extern Settings_077F30* g_0000000141D22448;
extern void* g_0000000141E076B0;
bool sub_00000001400932B0(void* pTable, unsigned long long nHash);
void sub_00000001400DCEF0(void*, unsigned long long, bool*);

// 0x00000001404FAE70
void sub_00000001404FAE70(unsigned char* pEvent)
{
    D2_ASSERT(*pEvent == 0x97);
    if (!g_0000000141D22448 || g_0000000141D22448->n5C != 1) {
        bool bValue = sub_00000001400932B0(g_0000000141E076B0, 0xF2D7CF8E9CC08212ull) ^ 1;
        sub_00000001400DCEF0(g_0000000141E076B0, 0xF2D7CF8E9CC08212ull, &bValue);
    }
}
