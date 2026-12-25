// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8D090;
struct Object_144B8D090
{
    char _unk0x00[0x52];
    unsigned char n52;                      // 0x52
};

void sub_0000000144B8E3E0(void*);   // 0x0000000144B8E3E0

// 0x0000000144B8D090
void sub_0000000144B8D090(Object_144B8D090* pArg1, unsigned char nArg2)
{
    sub_0000000144B8E3E0(pArg1);
    pArg1->n52 = nArg2;
}
