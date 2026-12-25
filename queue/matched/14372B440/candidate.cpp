// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372B440;
struct Object_14372B440
{
    char _unk0x00[0x26];
    unsigned short an26[1];                 // 0x26
};

// 0x000000014372B440
bool sub_000000014372B440(Object_14372B440** pArg1, unsigned short* pArg2)
{
    return *pArg2 == (*pArg1)->an26[0];
}
