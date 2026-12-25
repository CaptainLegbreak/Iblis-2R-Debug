// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB6490;
struct Object_142EB6490
{
    char _unk0x00[0x269];
    unsigned char n269;                     // 0x269
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0

// 0x0000000142EB6490
bool sub_0000000142EB6490(Object_142EB6490* pArg1)
{
    return sub_000000014033ABD0(&pArg1->n269, 1);
}
