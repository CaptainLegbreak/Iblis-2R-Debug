// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CE35F0;
struct Object_144CE35F0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000144CE35F0
int sub_0000000144CE35F0(Object_144CE35F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
