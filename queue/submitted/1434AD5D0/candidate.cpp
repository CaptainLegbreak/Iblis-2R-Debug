// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD5D0;
struct Object_1434AD5D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3F];
    int n98;                                // 0x98
};

extern char g_00000001481F6278[];   // 0x00000001481F6278
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_000000014347ABC0(void*, int);   // 0x000000014347ABC0
void sub_00000001434AB0B0(void*, void*);   // 0x00000001434AB0B0
// iblis: differs its result is read at the size this caller uses

// 0x00000001434AD5D0
void* sub_00000001434AD5D0(Object_1434AD5D0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_000000014347ABC0(pArg1, nArg5);
    pArg1->p00 = g_00000001481F6278;
    pArg1->p50 = pArg2;
    sub_0000000140C5D660(&pArg1->n58);
    pArg1->n98 = nArg4;
    sub_00000001434AB0B0(pArg3, &pArg1->n58);
    return pArg1;
}
