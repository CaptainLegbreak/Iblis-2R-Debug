// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928A80;
struct Object_143928A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

void sub_000000014395F8B0(void*);   // 0x000000014395F8B0

// 0x0000000143928A80
void sub_0000000143928A80(Object_143928A80* pArg1)
{
    int nLocal1 = pArg1->n10;
    ++pArg1->n10;
    if (nLocal1 == 0)
        sub_000000014395F8B0(&pArg1->n00);
}
