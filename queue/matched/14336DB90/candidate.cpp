// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336DB90;
struct Object_14336DB90_1;
struct Object_14336DB90_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_14336DB90
{
    char _unk0x00[0x50];
    void** p50;                             // 0x50
};

// 0x000000014336DB90
void sub_000000014336DB90(Object_14336DB90* pArg1, int nArg2, Object_14336DB90_1* pArg3)
{
    pArg1->p50[(unsigned long long)(unsigned int)nArg2] = pArg3->p68;
}
