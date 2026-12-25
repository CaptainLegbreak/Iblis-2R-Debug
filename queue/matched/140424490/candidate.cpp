// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140424490;
#pragma pack(push, 1)
struct Object_140424490
{
    char _unk0x00[0xB3];
    unsigned short nB3;                     // 0xB3
};
#pragma pack(pop)

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0

// 0x0000000140424490
bool sub_0000000140424490(int** pArg1, int* pArg2)
{
    int nLocal1 = ((Object_140424490*)sub_0000000140421DC0(*pArg2, nullptr, 1))->nB3;
    int nLocal2 = **pArg1;
    **pArg1 = nLocal2 - nLocal1;
    return **pArg1 < 0;
}
