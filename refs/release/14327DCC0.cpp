// Starting point from Iblis-2R, Release 0x1409A2A10 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
#pragma intrinsic(__va_start)

void* sub_0000000143280900(void* p1, bool p2, void* p3, void* p4, int n5, void* p6, va_list args);   // 0x0000000143280900

struct sub_00000001409A2A10Result
{
    void* pValue;
};

struct sub_00000001409A2A10Strc
{
    void* pUnk0;
    void* pTarget;
    sub_00000001409A2A10Result sub_000000014327DCC0(bool bFlag, void* pArg, void* pValue, void* pFormat, ...);
};

// 0x000000014327DCC0
sub_00000001409A2A10Result sub_00000001409A2A10Strc::sub_000000014327DCC0(bool bFlag, void* pArg, void* pValue, void* pFormat, ...)
{
    va_list args;
    __va_start(&args, pFormat);
    sub_0000000143280900(pTarget, bFlag, pArg, pValue, 0, pFormat, args);
    sub_00000001409A2A10Result result;
    result.pValue = pValue;
    return result;
}
