// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B2490;
struct Object_1430B2490
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0

// 0x00000001430B2490
bool sub_00000001430B2490(void** pArg1, Object_1430B2490* pArg2)
{
    return sub_00000001430B0FC0(&pArg2->nD0, *pArg1);
}
