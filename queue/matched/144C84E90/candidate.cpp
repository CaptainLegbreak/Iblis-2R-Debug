// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C84E90;
struct Object_144C84E90
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void sub_0000000144C84A70(void*);   // 0x0000000144C84A70

// 0x0000000144C84E90
void sub_0000000144C84E90(Object_144C84E90* pArg1, unsigned char nArg2)
{
    sub_0000000144C84A70(pArg1);
    pArg1->n78 = nArg2;
}
