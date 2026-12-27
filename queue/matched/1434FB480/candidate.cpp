// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FB480;
struct Object_1434FB480
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001434FB480
void* sub_00000001434FB480(Object_1434FB480* pArg1, void* pArg2, int nArg3, int nArg4, int createDisposition, int flagsAndAttributes)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    pArg1->n10 = createDisposition;
    pArg1->n14 = flagsAndAttributes;
    return pArg1;
}
