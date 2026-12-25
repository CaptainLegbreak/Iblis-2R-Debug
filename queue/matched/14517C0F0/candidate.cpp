// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517C0F0;
struct Object_14517C0F0
{
    char _unk0x00[0xB1];
    unsigned char nB1;                      // 0xB1
};

void sub_000000014517FA90(void*);   // 0x000000014517FA90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014517C0F0
unsigned char sub_000000014517C0F0(Object_14517C0F0** pArg1)
{
    Object_14517C0F0* pLocal1 = *pArg1;
    if (!pLocal1 || pLocal1 && !pLocal1->nB1)
        return 0;
    sub_000000014517FA90(pLocal1);
    return 1;
}
