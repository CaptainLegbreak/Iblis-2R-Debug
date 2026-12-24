// Starting point from Iblis-Resurrected, ReleaseAssert 0x140250AC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameLoadBVT.cpp: when the test's object (+8) is in state 2 (expansion), logs and converts it to the
// next state (0x1402D1990); otherwise asserts it is already in state 3.

#include "D2Assert.h"

struct sub_000000014078B010_Object
{
    unsigned char _unk0x000[0x124];
    unsigned char nState;                              // +0x124
};

struct sub_000000014078B010_Test
{
    void* pUnk00;
    void* pHandle;                                     // +0x08
    char _unk0x10[0x20];
    const char* szName;                                // +0x30
};

sub_000000014078B010_Object* sub_00000001408CF380(void* pHandle);   // 0x00000001408CF380
void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450
void sub_00000001402D1990();

// 0x000000014078B010
void sub_000000014078B010(sub_000000014078B010_Test* pTest)
{
    sub_000000014078B010_Object* pObject = sub_00000001408CF380(pTest->pHandle);
    if (pObject)
    {
        if (pObject->nState == 2)
        {
            sub_00000001437D6450_Log("Bvt", 2, __FILE__, __LINE__, "Converting from Expansion to Garden: %s", pTest->szName);
            sub_00000001402D1990();
        }
        else
        {
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
            D2_ASSERT(character->charVersionInfo.gameVersion == GameVersion::Garden);
        }
    }
}
