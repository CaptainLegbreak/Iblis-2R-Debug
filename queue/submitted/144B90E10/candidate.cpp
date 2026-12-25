// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B90E10;
struct Object_144B90E10
{
    char _unk0x00[0x5B];
    unsigned char n5B;                      // 0x5B
};

void sub_0000000144B8F680(void*);   // 0x0000000144B8F680

// 0x0000000144B90E10
void sub_0000000144B90E10(Object_144B90E10* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F680(pArg1);
    pArg1->n5B = nArg2;
}
