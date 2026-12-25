// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454159C0;
struct Object_1454159C0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x00000001454159C0
int sub_00000001454159C0(Object_1454159C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n80;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
