// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6B5E0;
struct Object_142D6B5E0
{
    char _unk0x00[0x8E30];
    unsigned short n8E30;                   // 0x8E30
    char _unk0x8E32[0xD8];
    short n8F0A;                            // 0x8F0A
};

unsigned short sub_0000000142D6A170(unsigned short);   // 0x0000000142D6A170

// 0x0000000142D6B5E0
void sub_0000000142D6B5E0(Object_142D6B5E0* pArg1)
{
    pArg1->n8E30 = sub_0000000142D6A170(pArg1->n8F0A);
}
