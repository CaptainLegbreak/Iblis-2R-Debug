// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370DB10;
struct Object_14370DB10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

// 0x000000014370DB10
void* sub_000000014370DB10(Object_14370DB10* pArg1, unsigned char* pArg2, void** pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}
