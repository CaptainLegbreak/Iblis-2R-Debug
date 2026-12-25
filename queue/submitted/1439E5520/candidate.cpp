// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E5520;
struct Object_1439E5520
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};

bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80

// 0x00000001439E5520
bool sub_00000001439E5520(Object_1439E5520* pArg1)
{
    void* pLocal1 = &pArg1->n32;
    return sub_000000014033EA80(pLocal1, 0);
}
