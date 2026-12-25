// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A14D80;
struct Object_141A14D80
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000141A15AD0(void*);   // 0x0000000141A15AD0

// 0x0000000141A14D80
void* sub_0000000141A14D80(Object_141A14D80* pArg1)
{
    return sub_0000000141A15AD0(&pArg1->nE8);
}
