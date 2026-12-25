// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF120;
struct Object_143BFF120
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000143BFF120
int sub_0000000143BFF120(Object_143BFF120* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
