// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141565E70;
struct Object_142EB64C0;
struct Object_142EB64C0
{
    char _unk0x00[0x269];
    unsigned char n269;                     // 0x269
};

bool sub_0000000141565E70(Object_141565E70*, unsigned char, int);   // 0x0000000141565E70

// 0x0000000142EB64C0
bool sub_0000000142EB64C0(Object_142EB64C0* pArg1)
{
    void* pLocal1 = &pArg1->n269;
    return sub_0000000141565E70((Object_141565E70*)pLocal1, 0, 5);
}
