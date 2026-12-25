// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14368AEB0;
struct Object_14368AEB0_1;
struct Object_14368AEB0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_14368AEB0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

bool sub_000000014368AE50(void*, void*);   // 0x000000014368AE50

// 0x000000014368AEB0
bool sub_000000014368AEB0(Object_14368AEB0* pArg1, Object_14368AEB0_1* pArg2)
{
    if (!sub_000000014368AE50(pArg1, pArg2))
        return false;
    if ((!pArg1->p28 ? 1 : 0) != (!pArg2->p28 ? 1 : 0))
        return false;
    if (pArg1->p28 && pArg2->p28 && strcmp((const char*)pArg1->p28, (const char*)pArg2->p28))
        return false;
    if ((!pArg1->p30 ? 1 : 0) != (!pArg2->p30 ? 1 : 0))
        return false;
    if (pArg1->p30 && pArg2->p30 && strcmp((const char*)pArg1->p30, (const char*)pArg2->p30))
        return false;
    return true;
}
