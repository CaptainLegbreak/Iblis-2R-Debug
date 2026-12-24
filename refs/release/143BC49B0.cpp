// Starting point from Iblis-2R, Release 0x1409EF550 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"
#include <new>

typedef unsigned long long size_t;

void sub_00000001409F2570(void (*pfnShutdown)());

// Small string with a 16-byte inline buffer; the top bit of nCapacity marks inline storage.
struct ProtoString_14132B2C0
{
    char* pData;                        // 0x00
    unsigned long long nSize;           // 0x08
    unsigned long long nCapacity;       // 0x10
    char aInline[0x10];                 // 0x18

    ProtoString_14132B2C0()
    {
        nSize = 0;
        pData = aInline;
        nCapacity = 0x800000000000000Full;
        pData[0] = 0;
    }
};

extern ProtoString_14132B2C0* g_0000000141CFBD30;
void sub_00000001409EF4D0();

// 0x0000000143BC49B0
void sub_0000000143BC49B0()
{
    ProtoString_14132B2C0* pString = static_cast<ProtoString_14132B2C0*>(GetAllocator()->Allocate(sizeof(ProtoString_14132B2C0), 0x10));
    if (pString)
        new (pString) ProtoString_14132B2C0();
    g_0000000141CFBD30 = pString;
    sub_00000001409F2570(sub_00000001409EF4D0);
}
