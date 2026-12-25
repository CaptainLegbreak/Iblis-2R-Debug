// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B90FD0;
struct Object_144B90FD0
{
    char _unk0x00[0x5A];
    unsigned char n5A;                      // 0x5A
};

void sub_0000000144B8F840(void*);   // 0x0000000144B8F840

// 0x0000000144B90FD0
void sub_0000000144B90FD0(Object_144B90FD0* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F840(pArg1);
    pArg1->n5A = nArg2;
}
