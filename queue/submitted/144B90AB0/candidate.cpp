// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B90AB0;
struct Object_144B90AB0
{
    char _unk0x00[0x53];
    unsigned char n53;                      // 0x53
};

void sub_0000000144B8F380(void*);   // 0x0000000144B8F380

// 0x0000000144B90AB0
void sub_0000000144B90AB0(Object_144B90AB0* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F380(pArg1);
    pArg1->n53 = nArg2;
}
