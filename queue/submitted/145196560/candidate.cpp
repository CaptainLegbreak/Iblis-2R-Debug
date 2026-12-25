// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145196560;
struct Object_145196560
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    void* p18;                              // 0x18
};

void sub_0000000145198B20(void*);   // 0x0000000145198B20

// 0x0000000145196560
int sub_0000000145196560(void* pArg1, Object_145196560* pArg2)
{
    if (pArg2->n14 >> 31 & 1)
        return 0;
    void* pLocal1 = pArg2->p18;
    sub_0000000145198B20(pLocal1);
    return 0;
}
