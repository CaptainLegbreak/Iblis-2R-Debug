// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE3B90;
struct Object_142DE3B90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17F];
    unsigned char n188;                     // 0x188
};

void sub_0000000142DE2DC0(void*);   // 0x0000000142DE2DC0
void sub_0000000142DE2DF0(void*);   // 0x0000000142DE2DF0

// 0x0000000142DE3B90
void sub_0000000142DE3B90(void* pArg1)
{
    sub_0000000142DE2DF0(&((Object_142DE3B90*)pArg1)->n188);
    sub_0000000142DE2DC0(&((Object_142DE3B90*)pArg1)->n08);
}
