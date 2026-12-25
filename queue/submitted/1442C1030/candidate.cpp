// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1442C1030)(void*);
struct Object_1442C1030;
struct Object_1442C1030
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x90];
    Fn_1442C1030 p3F8;                      // 0x3F8
    char _unk0x400[0x40];
    void* p440;                             // 0x440
    char _unk0x448[0xD14];
    int n115C;                              // 0x115C
};

// 0x00000001442C1030
void* sub_00000001442C1030(Object_1442C1030* pArg1)
{
    pArg1->p3F8(pArg1);
    if (pArg1->p440 && pArg1->n115C == 0)
        return memset(pArg1->p440, 0, pArg1->n35C * pArg1->n364);
}
