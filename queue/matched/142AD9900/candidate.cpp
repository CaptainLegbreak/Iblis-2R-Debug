// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD9900;
struct Object_142AD9900_1;
struct Object_142AD9900
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
};
struct Object_142AD9900_1
{
    char _unk0x00[0x30];
    Object_142AD9900 t30;                   // 0x30
};

// 0x0000000142AD9900
void* sub_0000000142AD9900(void* pArg1, long long nArg2, Object_142AD9900_1* pArg3)
{
    Object_142AD9900 tLocal1;
    tLocal1 = pArg3->t30;
    nArg2 = nArg2 + tLocal1.n10 / 0x100000;
    return (void*)nArg2;
}
