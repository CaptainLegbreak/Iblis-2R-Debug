// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141067EB0;
struct Object_141067EB0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

void sub_0000000140530AC0(void*);   // 0x0000000140530AC0
void sub_0000000141066990(void*);   // 0x0000000141066990

// 0x0000000141067EB0
void sub_0000000141067EB0(void* pArg1)
{
    sub_0000000140530AC0(&((Object_141067EB0*)pArg1)->nB8);
    sub_0000000141066990(&((Object_141067EB0*)pArg1)->n90);
}
