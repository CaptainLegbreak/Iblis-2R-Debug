// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140525DD0;
struct Object_140525DD0_1;
struct Object_140525DD0_1
{
    char _unk0x00[0x39BD0];
    unsigned char n39BD0;                   // 0x39BD0
};
struct Object_140525DD0
{
    char _unk0x00[0x39BD0];
    bool b39BD0;                            // 0x39BD0
};

void* sub_000000014051D4C0();   // 0x000000014051D4C0

// 0x0000000140525DD0
unsigned char sub_0000000140525DD0(void* pArg1)
{
    ((Object_140525DD0*)sub_000000014051D4C0())->b39BD0 = !((Object_140525DD0_1*)sub_000000014051D4C0())->n39BD0;
    return 1;
}
