// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CBC7F0;
struct Object_144CBC7F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000144CBC7F0
int sub_0000000144CBC7F0(Object_144CBC7F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
