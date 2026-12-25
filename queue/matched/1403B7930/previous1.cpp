// Storm (SStr.inl): the length of a string, asserted.
#include <string.h>
#include "D2Assert.h"

// 0x00000001403B7930
size_t sub_00000001403B7930(const char* string)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(string != nullptr);
    return strlen(string);
}
