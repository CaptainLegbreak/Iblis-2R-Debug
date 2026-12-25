// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143643620;
struct Object_143643620
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xFF];
    unsigned char n118;                     // 0x118
};

// 0x0000000143643620
void* sub_0000000143643620(Object_143643620* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p08 = &pArg1->n18;
    pArg1->p10 = &pArg1->n118;
    return pArg1;
}
