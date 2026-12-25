// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D7BFB0;
struct Object_143D7BFB0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000143D7BFB0
int sub_0000000143D7BFB0(Object_143D7BFB0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n30;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
