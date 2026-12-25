// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern unsigned char g_0000000148276E40[];   // 0x0000000148276E40
int sub_00000001437DCB90(void*, void*, void*);   // 0x00000001437DCB90
int sub_00000001437DCD20(char*);   // 0x00000001437DCD20

// 0x00000001437DE940
void* sub_00000001437DE940(char* string, void* search)
{
#line 1066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
#line 1067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(search);
    unsigned int nLocal1 = sub_00000001437DCD20((char*)search);
    while (*string)
    {
        if (!sub_00000001437DCB90(string, search, (void*)(unsigned long long)nLocal1))
            return string;
        int nLocal2 = g_0000000148276E40[(unsigned long long)(unsigned int)(unsigned char)*string];
        while (nLocal2-- != 0)
        {
            if (!*string)
                break;
            ++string;
        }
    }
    return nullptr;
}
