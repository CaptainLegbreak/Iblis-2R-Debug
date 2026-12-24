// Starting point from Iblis-Resurrected, ReleaseAssert 0x1410A2380 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001432DDA40  package_cache\prism\2afda49\runtime\src\api\null\null_backend.cpp
// D2R-only (D2Prism renderer, null backend): an entry point this backend does not support. It asserts and returns
// a failed result.
#include "D2Assert.h"

struct PrismResult
{
    bool bFailed;                                      // +0x00
    unsigned char nKind;                               // +0x01
    int nDetail;                                       // +0x04

};

class NullBackend
{
public:
    PrismResult sub_00000001432DDA40_NotSupported();
};

// 0x00000001432DDA40
PrismResult NullBackend::sub_00000001432DDA40_NotSupported()
{
#line 561 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT(false);
    return { true, 0, 0 };
}
