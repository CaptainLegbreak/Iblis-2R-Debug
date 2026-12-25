// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143855560;
struct Object_143855560
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x6];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    int n48;                                // 0x48
    char _unk0x4C[0x1C];
    void* ap68[1];                          // 0x68
    char _unk0x70[0xD0];
    void* p140;                             // 0x140
    char _unk0x148[0x18];
    int n160;                               // 0x160
    int n164;                               // 0x164
};

void sub_000000014392EDD0(void*, int);   // 0x000000014392EDD0
void sub_000000014393C150(int, void*, void*);   // 0x000000014393C150
void sub_000000014393CA20(int, int, int, void*, void*);   // 0x000000014393CA20

// 0x0000000143855560
void sub_0000000143855560(Object_143855560* pArg1)
{
    if (pArg1->n48 & 1)
        memcpy(pArg1->p140, pArg1->ap68[13], (long long)pArg1->n40 << 3);
    else
        sub_000000014393C150(pArg1->n40, pArg1->ap68, pArg1->p140);
    if (pArg1->n38 && pArg1->n39)
        sub_000000014393CA20(pArg1->n40, pArg1->n160, pArg1->n164, pArg1->p140, pArg1->p140);
    sub_000000014392EDD0(pArg1->p30, 1);
}
