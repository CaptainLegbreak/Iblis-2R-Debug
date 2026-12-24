// Starting point from Iblis-Resurrected, ReleaseAssert 0x140250A20 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameLoadBVT: asserts that the object found for the test's handle (+8) is absent or in state 3.

struct sub_000000014078ABE0_Object
{
    unsigned char _unk0x000[0x124];
    unsigned char nState;
};

struct sub_000000014078ABE0_Test
{
    void* pUnk00;
    void* pHandle;
};

#include "D2Assert.h"

sub_000000014078ABE0_Object* sub_00000001408CF380(void* pHandle);   // 0x00000001408CF380

// 0x000000014078ABE0
void sub_000000014078ABE0(sub_000000014078ABE0_Test* pTest)
{
    sub_000000014078ABE0_Object* pObject = sub_00000001408CF380(pTest->pHandle);
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT(character->charVersionInfo.gameVersion == GameVersion::Garden);
}
