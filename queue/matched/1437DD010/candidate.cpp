#include "D2Assert.h"

unsigned long long InternalVPrintf(void*, void*, void*, void*);   // 0x00000001437DF830

// 0x00000001437DD010
unsigned long SStrVPrintf(char* dest, unsigned long long nCount, const char* format, char* args)
{
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(dest);
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(format);
    unsigned long long result = InternalVPrintf(dest, (void*)nCount, (void*)format, args);
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT((result) <= 0x7FFFFFFF);
    return (unsigned long)result;
}
