// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern unsigned char g_0000000148276E40[];   // 0x0000000148276E40
int SStrCmpUTF8I(void*, void*, void*);   // 0x00000001437DCB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437DCD20(char*);   // 0x00000001437DCD20

// 0x00000001437DE940
void* sub_00000001437DE940(char* string, void* search)
{
#line 1066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
#line 1067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(search);
    unsigned int searchLen = sub_00000001437DCD20((char*)search);
    while (*string)
    {
        if (!SStrCmpUTF8I(string, search, (void*)(unsigned long long)searchLen))
            return string;
        int bytes = g_0000000148276E40[(unsigned long long)(unsigned int)(unsigned char)*string];
        while (bytes-- != 0)
        {
            if (!*string)
                break;
            ++string;
        }
    }
    return nullptr;
}
