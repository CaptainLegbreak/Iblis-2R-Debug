// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362B9B0;
struct Object_14362B9B0_1;
struct Object_14362B9B0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14362B9B0
{
    Object_14362B9B0_1* p00;                // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
};

int sub_0000000143617C20(void*);   // 0x0000000143617C20
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436185A0(void*);   // 0x00000001436185A0

// 0x000000014362B9B0
int sub_000000014362B9B0(Object_14362B9B0* pArg1)
{
    return pArg1->n168 ? sub_00000001436185A0(&pArg1->p00->n58) : sub_0000000143617C20(&pArg1->p00->n58);
}
