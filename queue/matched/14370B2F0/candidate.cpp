// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370B2F0;
struct Object_14370B2F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

// 0x000000014370B2F0
void* sub_000000014370B2F0(Object_14370B2F0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5, void** pArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = *pArg5;
    pArg1->p20 = *pArg6;
    return pArg1;
}
