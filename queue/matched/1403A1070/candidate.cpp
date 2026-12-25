// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A1070;
struct Object_1403A1070
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    short nD4;                              // 0xD4
    short nD6;                              // 0xD6
};

float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60

// 0x00000001403A1070
float sub_00000001403A1070(Object_1403A1070* pArg1)
{
    if (pArg1->nB9)
        return sub_000000014049CF60(pArg1, pArg1->nD4, pArg1->nD6, 2, 0, 0);
}
