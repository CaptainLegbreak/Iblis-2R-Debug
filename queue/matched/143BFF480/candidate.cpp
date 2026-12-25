// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF480;
struct Object_143BFF480
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143BFDC90(void*, int);   // 0x0000000143BFDC90

// 0x0000000143BFF480
int sub_0000000143BFF480(Object_143BFF480* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    return *(int*)sub_0000000143BFDC90(pLocal1, nArg2);
}
