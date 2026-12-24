// Starting point from Iblis-Resurrected, ReleaseAssert 0x140250A60 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameLoadBVT.cpp: asserts that the dismissable modal is shown and that there is no local player unit yet.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2WidgetStrc
{
    char _unk0x00[0x51];
    bool bVisible;                                   // +0x51
};

D2WidgetStrc* sub_0000000140846170(const char* szName);
int sub_0000000140367E00();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0

// 0x000000014078ACF0
void sub_000000014078ACF0(void* pTest)
{
    D2WidgetStrc* pModal = sub_0000000140846170("DismissableModal");
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT(deceasedHardcoreModal && deceasedHardcoreModal->GetVisible());
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT(!UnitGetControl());
}
