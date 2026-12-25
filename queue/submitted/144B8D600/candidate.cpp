// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8D600;
struct Object_144B8D600
{
    char _unk0x00[0x39];
    unsigned char n39;                      // 0x39
};

void sub_0000000144B8E860(void*);   // 0x0000000144B8E860

// 0x0000000144B8D600
void sub_0000000144B8D600(Object_144B8D600* pArg1, unsigned char nArg2)
{
    sub_0000000144B8E860(pArg1);
    pArg1->n39 = nArg2;
}
