// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14379ECC0;
struct Object_14379ECC0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};

void* sub_00000001437A17E0(void*);   // 0x00000001437A17E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014379ECC0
void* sub_000000014379ECC0(Object_14379ECC0* pArg1, void* allocator, int objectSize, int objectAlignment, int objectsPerBlock, int maxEmptyBlocks)
{
    pArg1->p00 = allocator;
    pArg1->n08 = objectSize;
    pArg1->n0C = objectsPerBlock;
    pArg1->n10 = objectAlignment;
    sub_00000001437A17E0(&pArg1->n18);
    sub_00000001437A17E0(&pArg1->n28);
    __stosb((unsigned char*)(&pArg1->n38), 0, 64);
    pArg1->p78 = nullptr;
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    pArg1->n90 = 0;
    pArg1->n94 = maxEmptyBlocks;
    return pArg1;
}
