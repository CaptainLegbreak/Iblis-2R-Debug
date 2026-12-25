// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143648F60;
struct Object_143648F60_1;
struct Object_143648F60_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_143648F60
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    unsigned char n50;                      // 0x50
};

bool sub_000000014364B450(void*);   // 0x000000014364B450
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014364C8B0(void*, void*);   // 0x000000014364C8B0

// 0x0000000143648F60
unsigned char sub_0000000143648F60(Object_143648F60* pArg1, void* pArg2, Object_143648F60_1* pArg3, int nArg4)
{
    Object_143648F60* pLocal1 = pArg1;
    if (sub_000000014364B450(pArg3))
        return 1;
    void* pLocal2 = &pLocal1->n50;
    if (!sub_000000014364C8B0(pLocal2, pArg2))
        pLocal1->n48 = (unsigned long long)pArg3->n08 + pLocal1->n48;
    return 1;
}
