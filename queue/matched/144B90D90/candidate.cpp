// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B90D90;
struct Object_144B90D90
{
    char _unk0x00[0x59];
    unsigned char n59;                      // 0x59
};

void sub_0000000144B8F600(void*);   // 0x0000000144B8F600

// 0x0000000144B90D90
void sub_0000000144B90D90(Object_144B90D90* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F600(pArg1);
    pArg1->n59 = nArg2;
}
