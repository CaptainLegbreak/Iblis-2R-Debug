// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBDB50;
struct Object_143BBDB50
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    char _unk0x50[0x48];
    int* p98;                               // 0x98
    char _unk0xA0[0x18];
    int nB8;                                // 0xB8
};

// 0x0000000143BBDB50
void* sub_0000000143BBDB50(Object_143BBDB50* pArg1)
{
    return &pArg1->p98[pArg1->nB8 * pArg1->n4C];
}
