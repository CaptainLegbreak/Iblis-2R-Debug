// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A0C2F0;
struct Object_144A0C2F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000144C86280(void*);   // 0x0000000144C86280

// 0x0000000144A0C2F0
void sub_0000000144A0C2F0(Object_144A0C2F0* pArg1)
{
    sub_0000000140C8B890(&pArg1->n40);
    sub_0000000144C86280(&pArg1->n08);
}
