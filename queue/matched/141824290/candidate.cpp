// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141824290;
struct Object_141824290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0

// 0x0000000141824290
void* sub_0000000141824290(Object_141824290* pArg1)
{
    sub_000000014046CCD0(&pArg1->n08);
    pArg1->p00 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    return pArg1;
}
