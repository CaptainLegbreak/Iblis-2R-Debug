// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

unsigned long long sub_00000001403B7930(char const*);   // 0x00000001403B7930
int sub_00000001403B7990(void*, void*, void*);   // 0x00000001403B7990

// 0x00000001437DC800
void* sub_00000001437DC800(char* string, void* search)
{
#line 1036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(search);
    void* pLocal1 = (void*)sub_00000001403B7930((char const*)search);
    for (char* pLocal2 = string; *pLocal2; ++pLocal2)
    {
        if (!sub_00000001403B7990(pLocal2, search, pLocal1))
            return pLocal2;
    }
    return nullptr;
}
