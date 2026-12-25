// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_140342400;
struct Object_140342400
{
    char _unk0x00[0x310];
    long long n310;                         // 0x310
};

int sub_0000000140342400(Object_140342400*);   // 0x0000000140342400
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000

// 0x0000000140341F50
void sub_0000000140341F50(void* pArg1, void* pData, int nArg3)
{
    if (nArg3 == 0)
        return;
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(pData != NULL);
    int dwDataLeft = sub_0000000140342400((Object_140342400*)pArg1);
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(dwDataLeft != 0);
    unsigned int nLocal1 = *(unsigned int*)sub_0000000140344000(&nArg3, &dwDataLeft);
    if (nLocal1 > 0)
    {
        memcpy(pData, (const void*)((Object_140342400*)pArg1)->n310, nLocal1);
        ((Object_140342400*)pArg1)->n310 = (unsigned long long)nLocal1 + ((Object_140342400*)pArg1)->n310;
    }
}
