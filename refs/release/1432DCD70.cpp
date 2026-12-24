// Starting point from Iblis-Resurrected, ReleaseAssert 0x1410A17D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001432DCD70  package_cache\prism\2afda49\runtime\src\api\null\null_backend.cpp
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
    PrismResult sub_00000001432DCD70_NotSupported();
};

// 0x00000001432DCD70
PrismResult NullBackend::sub_00000001432DCD70_NotSupported()
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT(false);
    return { true, 0, 0 };
}
