// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF190;
struct Object_143BFF190
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000143BFF190
int sub_0000000143BFF190(Object_143BFF190* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n58;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
