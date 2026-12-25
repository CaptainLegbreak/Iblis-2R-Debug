// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8D580;
struct Object_144B8D580
{
    char _unk0x00[0x3A];
    unsigned char n3A;                      // 0x3A
};

void sub_0000000144B8E7E0(void*);   // 0x0000000144B8E7E0

// 0x0000000144B8D580
void sub_0000000144B8D580(Object_144B8D580* pArg1, unsigned char nArg2)
{
    sub_0000000144B8E7E0(pArg1);
    pArg1->n3A = nArg2;
}
