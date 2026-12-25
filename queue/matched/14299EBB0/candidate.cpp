// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14299EBB0;
struct Object_14299EBB0_1;
struct Object_14299EBB0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14299EBB0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340

// 0x000000014299EBB0
void* sub_000000014299EBB0(void* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = pArg2 ? *pArg2 : &((Object_14299EBB0*)strlen((const char*)pArg1))->n01;
    void* pLocal2 = &((Object_14299EBB0_1*)strlen((const char*)pArg3))->n01;
    if (pLocal1 < pLocal2)
    {
        sub_000000014299C340(pArg1);
        pArg1 = sub_000000014299C2E0(pLocal2);
        if (pArg2)
            *pArg2 = pLocal2;
    }
    return memcpy(pArg1, pArg3, (unsigned long long)pLocal2);
}
