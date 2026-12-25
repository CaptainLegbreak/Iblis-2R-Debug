// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8A10;
struct Object_1409E8A10
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x90];
    unsigned char nC8;                      // 0xC8
};

// 0x00000001409E8A10
int sub_00000001409E8A10(Object_1409E8A10* pArg1, void** pArg2)
{
    Object_1409E8A10* pLocal1 = pArg1;
    *pArg2 = &pLocal1->nC8;
    return pLocal1->n34;
}
