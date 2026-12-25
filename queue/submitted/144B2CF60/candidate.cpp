// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2CF60;
struct Object_144B2CF60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xFFFF];
    unsigned char n10018;                   // 0x10018
};

void* sub_0000000144B2C3A0(void*, void*);   // 0x0000000144B2C3A0

// 0x0000000144B2CF60
void sub_0000000144B2CF60(Object_144B2CF60* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p08 = sub_0000000144B2C3A0(pArg1, pArg1->p00);
    pArg1->p10 = &pArg1->n10018;
}
