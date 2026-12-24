// Starting point from Iblis-Resurrected, ReleaseAssert 0x140250920 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameLoadBVT.cpp: asserts that the result 0x1405FF0B0 returns for the test's object (+8) has its flag
// (+0x10) clear.
#include "D2Assert.h"

struct sub_00000001407897F0_Result
{
    char aUnk00[0x10];
    bool bFlag;                                        // +0x10
};

struct sub_00000001407897F0_Test
{
    void* pUnk00;
    void* pTarget;                                     // +0x08
};

sub_00000001407897F0_Result* sub_00000001405FF0B0(sub_00000001407897F0_Result* pResult, void* pTarget);

// 0x00000001407897F0
void sub_00000001407897F0(sub_00000001407897F0_Test* pTest)
{
    sub_00000001407897F0_Result tResult;
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT(!FrontEndCharacter::Interface::GetCharacterIndexByName(characterName).has_value());
}
