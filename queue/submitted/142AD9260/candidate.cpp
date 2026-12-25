// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD9260;
struct Object_142AD9260
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
};

// 0x0000000142AD9260
void* sub_0000000142AD9260(void* pArg1, long long nArg2, Object_142AD9260* pArg3)
{
    Object_142AD9260 tLocal1;
    tLocal1 = *pArg3;
    nArg2 = nArg2 + tLocal1.n10 / 0x100000;
    return (void*)nArg2;
}
