// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91350;
struct Object_144B91350
{
    char _unk0x00[0x66];
    unsigned char n66;                      // 0x66
};

void sub_0000000144B8FBC0(void*);   // 0x0000000144B8FBC0

// 0x0000000144B91350
void sub_0000000144B91350(Object_144B91350* pArg1, unsigned char nArg2)
{
    sub_0000000144B8FBC0(pArg1);
    pArg1->n66 = nArg2;
}
