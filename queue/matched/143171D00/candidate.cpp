// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143171D00;
struct Object_143171D00_1;
struct Object_143171D00_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
};
struct Object_143171D00
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void* sub_000000014316D750(void*);   // 0x000000014316D750
void* sub_000000014316D920(void*);   // 0x000000014316D920

// 0x0000000143171D00
unsigned char sub_0000000143171D00(Object_143171D00* pArg1)
{
    void* pLocal1 = &pArg1->n108;
    Object_143171D00_1* pLocal2 = (Object_143171D00_1*)sub_000000014316D750(pLocal1);
    for (Object_143171D00_1* pLocal3 = (Object_143171D00_1*)sub_000000014316D920(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143171D00_1* pLocal4 = pLocal2;
        if (pLocal4->n14 && sub_0000000141049250(&pLocal4->n10, g_0000000145C6B138))
            return 1;
    }
    return 0;
}
