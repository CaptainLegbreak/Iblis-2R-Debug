// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD8BF0;
struct Object_142FD8BF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    bool b18;                               // 0x18
};

void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000141B0F0F0(void*);   // 0x0000000141B0F0F0
bool sub_0000000142FD8C90(void*);   // 0x0000000142FD8C90

// 0x0000000142FD8BF0
bool sub_0000000142FD8BF0(Object_142FD8BF0* pArg1)
{
    if (sub_0000000142FD8C90(pArg1))
        return sub_0000000141B0F0F0(sub_0000000141AFAC90(&pArg1->n10));
    else
        return pArg1->b18;
}
