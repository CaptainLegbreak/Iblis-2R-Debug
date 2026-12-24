// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F0630 (another build of the same source): right about what the function does, not about Debug's exact form.
// Dungeon.cpp: asserts the value at +0x80 is 0, then runs 0x140328880 on the second argument's member at +0x18.
// Written from the disassembly.
#include "D2Assert.h"

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};
bool D2_ReportAssertMessage(D2DetailedAssertSite* pSite, const char* szFormat, ...);

struct sub_000000014090CA40_Object
{
    char _unk0x00[0x80];
    int fClient;                                     // +0x80
};

struct sub_000000014090CA40_Arg
{
    char _unk0x00[0x18];
    void* p18;                                       // +0x18
};

void sub_0000000140328880(void* pObject);

// 0x000000014090CA40
void sub_000000014090CA40(sub_000000014090CA40_Object* pObject, sub_000000014090CA40_Arg* pArg)
{
    if (pObject->fClient)
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "\"Only servers should use DungeonTestRoomCanUnTile.\"", "Assertion Failed", "BC_ASSERT: !ptAct->fClient" };
            return D2_ReportAssertMessage(&site, "Only servers should use DungeonTestRoomCanUnTile.");
        }())
            __debugbreak();
    }
    sub_0000000140328880(pArg->p18);
}
