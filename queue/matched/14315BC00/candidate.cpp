// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315BC00;
struct Object_14315BC00
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xA7];
    unsigned char n1E8;                     // 0x1E8
    unsigned char n1E9;                     // 0x1E9
};

bool sub_000000014144E670(void*);   // 0x000000014144E670
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0

// 0x000000014315BC00
bool sub_000000014315BC00(Object_14315BC00* pArg1)
{
    return pArg1->n1E8 && pArg1->n1E9 || sub_000000014144E670(&pArg1->n140) && sub_0000000142AA0BF0(&pArg1->n138);
}
