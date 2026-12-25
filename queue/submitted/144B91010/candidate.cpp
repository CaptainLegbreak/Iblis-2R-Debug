// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91010;
struct Object_144B91010
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
};

void sub_0000000144B8F880(void*);   // 0x0000000144B8F880

// 0x0000000144B91010
void sub_0000000144B91010(Object_144B91010* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F880(pArg1);
    pArg1->n65 = nArg2;
}
