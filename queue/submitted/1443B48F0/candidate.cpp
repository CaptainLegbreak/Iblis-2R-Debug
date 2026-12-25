// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B48F0;
struct Object_1443B48F0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

// 0x00000001443B48F0
void* sub_00000001443B48F0(Object_1443B48F0* pArg1)
{
    memset((void*)((long long)((char*)pArg1->p38 - 1) - (long long)pArg1->n10), 127, pArg1->n00 + 5);
    memset((void*)((long long)((char*)pArg1->p40 - 1) - (long long)pArg1->n24), 127, pArg1->n14 + 5);
    return memset((void*)((long long)((char*)pArg1->p48 - 1) - (long long)pArg1->n24), 127, pArg1->n14 + 5);
}
