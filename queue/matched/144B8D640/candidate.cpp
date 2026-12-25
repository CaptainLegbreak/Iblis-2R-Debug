// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8D640;
struct Object_144B8D640
{
    char _unk0x00[0x3B];
    unsigned char n3B;                      // 0x3B
};

void sub_0000000144B8E8A0(void*);   // 0x0000000144B8E8A0

// 0x0000000144B8D640
void sub_0000000144B8D640(Object_144B8D640* pArg1, unsigned char nArg2)
{
    sub_0000000144B8E8A0(pArg1);
    pArg1->n3B = nArg2;
}
