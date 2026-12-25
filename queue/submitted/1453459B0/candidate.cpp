// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453459B0;
struct Object_1453459B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001453459B0
void* sub_00000001453459B0(void* pArg1)
{
    void* pLocal1 = &((Object_1453459B0*)strlen((const char*)pArg1))->n01;
    void* pLocal2 = sub_000000014533DA20(pLocal1);
    if (pLocal2)
    {
        sub_000000014533D970(pArg1, (void*)1);
        memcpy(pLocal2, pArg1, (unsigned long long)pLocal1);
    }
    return pLocal2;
}
