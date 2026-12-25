// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361F830;
struct Object_14361F830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001435FB0F0(void*, void*, int);   // 0x00000001435FB0F0

// 0x000000014361F830
void* sub_000000014361F830(Object_14361F830* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    pArg1->p00 = pArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = 0;
    pArg1->p10 = pArg5;
    void* pLocal1 = &pArg1->n18;
    sub_00000001435FB0F0(pLocal1, pArg2, 16);
    return pArg1;
}
