// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141603800;
struct Object_141603800
{
    char _unk0x00[0xC20];
    unsigned char nC20;                     // 0xC20
};

void sub_0000000141608E00(void*);   // 0x0000000141608E00

// 0x0000000141603800
void sub_0000000141603800(Object_141603800* pArg1)
{
    if (pArg1->nC20 != 0)
        sub_0000000141608E00(pArg1);
}
