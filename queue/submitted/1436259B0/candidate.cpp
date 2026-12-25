// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436259B0;
struct Object_1436259B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

bool sub_0000000143624F80(void*, void*, int);   // 0x0000000143624F80

// 0x00000001436259B0
bool sub_00000001436259B0(Object_1436259B0** pArg1)
{
    unsigned char nLocal1 = 0;
    return sub_0000000143624F80(&(*pArg1)->nE8, &nLocal1, 3);
}
