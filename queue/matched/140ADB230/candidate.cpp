// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140ADB230;
struct Object_140ADB230
{
    char _unk0x00[0x4];
};

void* sub_0000000140ADB630(void*, void*, void*);   // 0x0000000140ADB630
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810

// 0x0000000140ADB230
void sub_0000000140ADB230(void* pArg1, void* pArg2)
{
    Object_140ADB230* pLocal1 = (Object_140ADB230*)sub_0000000143776810(pArg1, pArg2);
    if (!pLocal1)
        return;
    ++pLocal1;
    long long nLocal2 = (long long)sub_0000000143776810(pLocal1, (void*)"[");
    void* pLocal3 = nLocal2 != 0 ? (void*)(nLocal2 - (long long)pLocal1) : (void*)strlen((const char*)pLocal1);
    *(unsigned char*)sub_0000000140ADB630(pArg1, pLocal1, pLocal3) = 0;
}
