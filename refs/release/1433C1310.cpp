// Starting point from Iblis-Resurrected, ReleaseAssert 0x1410F96F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Prism DX12 device: unsupported query; asserts (always) and returns {true, 0, 0}. Written from the disassembly as a
// member returning by value.
#include "D2Assert.h"

struct sub_00000001433C1310_Result
{
    bool bFlag;                                      // +0x00
    unsigned char nValue;                            // +0x01
    char _unk0x02[0x2];
    int nCode;                                       // +0x04
};

struct sub_00000001433C1310_Device
{
    sub_00000001433C1310_Result sub_00000001433C1310();
};

// 0x00000001433C1310
sub_00000001433C1310_Result sub_00000001433C1310_Device::sub_00000001433C1310()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_device.win32.cpp"
    D2_ASSERT(false);
    sub_00000001433C1310_Result tResult;
    tResult.bFlag = true;
    tResult.nValue = 0;
    tResult.nCode = 0;
    return tResult;
}
