// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453E08A0;
struct Object_1453E08A0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000143BFDC90(void*, int);   // 0x0000000143BFDC90

// 0x00000001453E08A0
int sub_00000001453E08A0(Object_1453E08A0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n50;
    return *(int*)sub_0000000143BFDC90(pLocal1, nArg2);
}
