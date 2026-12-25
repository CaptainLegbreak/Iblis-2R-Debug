// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B92100;
struct Object_144B92100
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

void sub_0000000144B909C0(void*);   // 0x0000000144B909C0

// 0x0000000144B92100
void sub_0000000144B92100(Object_144B92100* pArg1, unsigned char nArg2)
{
    sub_0000000144B909C0(pArg1);
    pArg1->n64 = nArg2;
}
