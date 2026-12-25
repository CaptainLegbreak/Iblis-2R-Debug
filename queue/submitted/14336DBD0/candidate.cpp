// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336DBD0;
struct Object_14336DBD0_1;
struct Object_14336DBD0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_14336DBD0
{
    char _unk0x00[0x50];
    void** p50;                             // 0x50
};

// 0x000000014336DBD0
void sub_000000014336DBD0(Object_14336DBD0* pArg1, int nArg2, Object_14336DBD0_1* pArg3)
{
    pArg1->p50[(unsigned long long)(unsigned int)nArg2] = pArg3->p48;
}
