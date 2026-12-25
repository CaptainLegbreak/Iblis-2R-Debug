// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432305D0;
struct Object_1432305D0_1;
struct Object_1432305D0_1
{
    char _unk0x00[0x3A8];
    Object_1432305D0* p3A8;                 // 0x3A8
};
struct Object_1432305D0
{
    char _unk0x00[0x4F0];
    unsigned char n4F0;                     // 0x4F0
};

int sub_000000014322E000(void*, unsigned int, void*, void*);   // 0x000000014322E000

// 0x00000001432305D0
int sub_00000001432305D0(Object_1432305D0_1* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1432305D0* pLocal1 = pArg1->p3A8;
    return sub_000000014322E000(&pLocal1->n4F0, nArg2, pArg3, pArg4);
}
