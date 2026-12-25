// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5D580;
struct Object_140C5D580
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

// 0x0000000140C5D580
void* sub_0000000140C5D580(Object_140C5D580* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->n20 = nArg6;
    return pArg1;
}
